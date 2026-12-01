/* sub_140a7e3f0 @ 0x140a7e3f0
 * 202 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7e437 (indirect)
 *   0x140a7e46a (indirect)
 *   0x140a7e496 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142502004 g_142502004 write 4
 * interface:
 *   signature: void sub_140a7e3f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7e3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e3f0_0) == 24, "");

// 0x140a7e3f0 sub_140a7e3f0 (202 bytes)
// likely: that there is no result (heuristic)
void sub_140a7e3f0(struct s_140a7e3f0_0 *a1)
{
    int32_t v1;
    int64_t v2, v6;
    uint64_t v3, v5, v7;
    void *v4, *v8;

    v1 = a1->f0x10_32;
    if ((int32_t)a1->f0x14_32 < 0) {
        if (v1 >= 1) {
            v2 = 0;
            do {
                v3 = *(uint64_u *)(a1->f0x8_64 + (v2 << 3));
                if (v3 != 0) {
                    v4 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v4, 218)(v4, v3) /* likely */;
                }
                v2 = v2 + 1;
            } while (v2 < v1);
        }
        a1->f0x10_32 = 0;
        if (a1->f0x14_32 != 0) {
            a1->f0x14_32 = 0;
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                a1->f0x8_64 = sub_140324c10(v5, 0, 8) /* likely */;
            }
        }
    } else {
        if (v1 >= 1) {
            v6 = 0;
            do {
                v7 = *(uint64_u *)(a1->f0x8_64 + (v6 << 3));
                if (v7 != 0) {
                    v8 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v8, 218)(v8, v7) /* likely */;
                }
                v6 = v6 + 1;
            } while (v6 < v1);
        }
        a1->f0x10_32 = 0;
    }
    *(uint32_u *)&g_142502004 = 0;
    return;
}
