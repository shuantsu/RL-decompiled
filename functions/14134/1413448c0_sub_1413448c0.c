/* sub_1413448c0 @ 0x1413448c0
 * 290 bytes, 20 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413448d5 __chkstk
 *   0x1413448f6 sub_1411f30b0
 *   0x141344973 memset (import)
 *   0x1413449b0 sub_1411f3980
 *   0x1413449bf sub_14000b700
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413448c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413448c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f3980_0 * */
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413448c0_0) == 140, "");

struct s_1411f3980_0; /* likely: accessed elsewhere (types.h) */

// 0x1413448c0 sub_1413448c0 (290 bytes)
// likely: the result (heuristic)
int32_t sub_1413448c0(struct s_1413448c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v6, v8;
    int32_t v3, v4;
    void *v5, *v7;

    __chkstk();
    if (a1->f0x88_32 == -1) {
        return 0;
    }
    v1 = sub_1411f30b0(a1->f0x0_64);
    v2 = (int32_t)v1;
    if ((int32_t)v1 < 0) {
        return 0;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = v2;
    }
    if (a2 == NULL) {
        return 1;
    }
    v3 = a1->f0x88_32;
    if ((uint32_t)v3 != (uint32_t)v1) {
        *(uint8_t *)((void *)a1 + v3 + 104) = 128;
        v4 = (uint32_t)v1 - v3;
        if (v4 >= 2) {
            memset((void *)a1 + ((int64_t)v3 + 105), 0, (int64_t)(v4 - 1)) /* likely */;
        }
        if ((int32_t)v1 >= 1) {
            v5 = (void *)a1 + 40;
            v6 = v2;
            do {
                *(uint8_t *)(a2 - (uint64_t)a1 + (uint64_t)v5 - 40) = *(uint8_t *)(v5 + 64) ^ *(uint8_t *)v5;
                v5 = v5 + 1;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    } else if ((int32_t)v1 >= 1) {
        v7 = (void *)a1 + 8;
        v8 = v2;
        do {
            *(uint8_t *)(a2 - (uint64_t)a1 + (uint64_t)v7 - 8) = *(uint8_t *)(v7 + 96) ^ *(uint8_t *)v7;
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if ((int32_t)sub_1411f3980(a1->f0x0_64, a2, a2, (uint32_t)v1) <= 0) {
        sub_14000b700(a2, v2);
        return 0;
    }
    return 1;
}
