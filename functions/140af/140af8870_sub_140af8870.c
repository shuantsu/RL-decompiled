/* sub_140af8870 @ 0x140af8870
 * 238 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af88fc (indirect)
 *   0x140af890d (indirect)
 *   0x140af891c (indirect)
 *   0x140af8941 sub_14094ce20
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140af8870(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af8870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140af8870_0 * */
    uint8_t _pad_0x48[520];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[44];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[68];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8870_0) == 724, "");

struct s_140af8870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[68];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8870_32) == 77, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140af8870 sub_140af8870 (238 bytes)
// likely: that there is no result (heuristic)
void sub_140af8870(struct s_140af8870_0 *a1)
{
    struct s_140af8870_0 *v1;
    uint64_t v2;
    int32_t v3, v6;
    struct s_140af8870_32 *v4;
    void *v5;

    if ((a1->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = a1;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct s_140af8870_0 *)v1->f0x40_64;
    } while (v1 != NULL);
    a1->f0x2d0_32 = a1->f0x2d0_32 | 0xc;
    if ((int32_t)a1->f0x288_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + a1->f0x280_64);
            if (v4 == NULL) goto continue_b10;
            v5 = (void *)v4->f0x0_64;
            if ((v4->f0x4c_8 & 1) == 0) {
                VTCALL(v5, 50)(v4) /* likely */;
            } else {
                VTCALL(v5, 38)(v4) /* likely */;
                VCALL(v4, 0)(v4, 1) /* likely */;
                *(uint64_u *)(v2 + a1->f0x280_64) = 0;
            }
        continue_b10:
            v6 = v3 + 1;
            v2 = v2 + 8;
            v3 = v6;
        } while (v3 < (int32_t)a1->f0x288_32);
    }
    a1->f0x250_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    return;
}
