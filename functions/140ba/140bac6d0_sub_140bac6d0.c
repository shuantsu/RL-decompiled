/* sub_140bac6d0 @ 0x140bac6d0
 * 249 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bac723 (indirect)
 *   0x140bac769 (indirect)
 *   0x140bac7a1 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bac6d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0xb0e8_64, f0xb0f0_32 */

struct s_140bac6d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64; /* struct s_140bac6d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac6d0_32) == 152, "");

struct s_140bac6d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac6d0_33) == 209, "");

// 0x140bac6d0 sub_140bac6d0 (249 bytes)
// likely: that there is no result (heuristic)
void sub_140bac6d0(struct class_141b91990 *a1, uint32_t a2)
{
    int32_t v1;
    int64_t v2;
    struct s_140bac6d0_32 *v3;
    struct s_140bac6d0_33 *v4;
    uint32_t v5;
    uint8_t v6;
    uint64_t v7;

    v1 = a1->f0xb0f0_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(a1->f0xb0e8_64 + (v2 << 3));
        VCALL(v3, 83)(v3, a2) /* likely */;
        if (v3->f0x74_32 != a2) goto continue_b11;
        v4 = (struct s_140bac6d0_33 *)v3->f0x90_64;
        if (v4 != NULL) {
            v5 = 0;
            do {
                v6 = v4->f0xd0_8;
                if ((v6 & 1) == 0) break;
                v5 = v5 | (((uint32_t)v6 >> 2) & 1);
                v3->f0x90_64 = v4->f0xa8_64;
                VCALL(v4, 0)(v4, 1) /* likely */;
                v3->f0x80_32 = v3->f0x80_32 - 1;
                v4 = (struct s_140bac6d0_33 *)v3->f0x90_64;
            } while (v4 != NULL);
            if (v5 != 0) goto L_b9;
        }
        if ((uint8_t)(v3->f0x68_32 & 5) != 5) goto continue_b11;
    L_b9:
        v7 = v3->f0x10_64;
        if ((v7 & 0x2000000000000000) == 0) {
            v3->f0x10_64 = v7 | 0x2000000000000000;
            VCALL(v3, 86)(v3) /* likely */;
        }
    continue_b11:
        v2 = v2 - 1;
    } while (v2 > -1);
    return;
}
