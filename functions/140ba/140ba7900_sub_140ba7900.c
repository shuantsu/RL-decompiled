/* sub_140ba7900 @ 0x140ba7900
 * 119 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba792f sub_140374400
 *   0x140ba7952 sub_140bad840
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b92480 slot 2, class_141d8bee0 slot 2, class_141e18b50 slot 2
 * vtable slots:
 *   slot 2 of 0x141b927b0 vtable_141b927b0 [code]
 *   slot 2 of 0x141d8c208 vtable_141d8c208 [code]
 *   slot 2 of 0x141e18e70 vtable_141e18e70 [code]
 * interface:
 *   signature: void sub_140ba7900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140374400_1; /* likely: accessed elsewhere (types.h) */

struct s_140ba7900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140374400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7900_0) == 128, "");

struct s_140374400_0; /* likely: accessed elsewhere (types.h) */

struct s_140bad840_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba7900 sub_140ba7900 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140ba7900(struct s_140ba7900_0 *a1, struct s_140374400_1 *a2)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_140bad840_0 *v3;

    if (*(uint32_u *)&g_1423b8e64 != 0) {
        return;
    }
    if (a1->f0x68_64 != 0) {
        return;
    }
    sub_140374400(a1->f0x78_64, a2, 1);
    if ((int32_t)a1->f0x60_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x58_64);
        if (v3 != NULL) {
            sub_140bad840(v3, a2);
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x60_32);
    return;
}
