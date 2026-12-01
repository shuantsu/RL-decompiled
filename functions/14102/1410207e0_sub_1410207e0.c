/* sub_1410207e0 @ 0x1410207e0
 * 326 bytes, 24 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410207f2 sub_14101e540
 *   0x14102084f sub_14101f9c0
 *   0x14102088d memmove (import)
 *   0x1410208d1 sub_14101f9c0
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410207e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101e540_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410207e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410207e0_0) == 16, "");

// 0x1410207e0 sub_1410207e0 (326 bytes)
// likely: the result (heuristic)
void *sub_1410207e0(struct s_1410207e0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v4, v5, v6;
    void *v8;

    v1 = sub_14101e540(a1, a2, a3);
    if (*(uint8_t *)a3 != 0) {
        return (void *)v1;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    if (v1 == 0) {
        if (v2 >= v3) {
            if ((uint8_t)sub_14101f9c0(a1) == 0) {
                v1 = 0;
                goto L_b19;
            }
        }
        if (v2 >= a1->f0xc_32) {
            v1 = 0;
        } else {
            v4 = a1->f0x8_32;
            v1 = a1->f0x0_64 + (uint64_t)v4 * 24;
            a1->f0x8_32 = v4 + 1;
            if (v1 != 0) {
                *(uint32_u *)v1 = 0;
                *(uint8_t *)(v1 + 6) = 0;
                *(uint64_u *)(v1 + 8) = 0;
                *(uint64_u *)(v1 + 16) = 0;
            }
        }
    } else {
        v5 = (int64_t)(v1 - a1->f0x0_64) / 24;
        if (v2 >= v3) {
            if ((uint8_t)sub_14101f9c0(a1) == 0) {
                v1 = 0;
                goto L_b19;
            }
        }
        if (v2 >= a1->f0xc_32) {
            v1 = 0;
        } else {
            v6 = a1->f0x8_32;
            v7 = (uint64_t)v5 * 24;
            v8 = (void *)(a1->f0x0_64 + v7);
            if (v5 < v6) {
                memmove(v8 + 24, v8, (v6 - v5) * 24) /* likely */;
            }
            if (v8 != NULL) {
                *(uint32_u *)v8 = 0;
                *(uint8_t *)(v8 + 6) = 0;
                *(uint64_u *)(v8 + 8) = 0;
                *(uint64_u *)(v8 + 16) = 0;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v1 = a1->f0x0_64 + v7;
        }
    }
L_b19:
    if (v1 != 0) {
        *(uint32_u *)v1 = a2;
    }
    return (void *)v1;
}
