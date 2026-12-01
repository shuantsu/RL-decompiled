/* class_1420296e8::vf47 @ 0x141565f40
 * name: class_1420296e8::vf47 (vtable); C name class_1420296e8__vf47
 * 279 bytes, 21 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141565fbb sub_1413c5580
 *   0x141565fdf (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202a048 "xml"
 * class: class_1420296e8 (slot 47, introduced)
 * vtable slots:
 *   slot 47 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf47(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420296e8::vf49 at 0x1415781ac, through class_1420296e8::vf47
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64, f0x58_64, f0x60_64 */

struct s_141565f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565f40_32) == 28, "");

struct s_141565f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* struct s_141565f40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565f40_33) == 96, "");

struct s_141565f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141565f40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565f40_34) == 136, "");

struct s_141565f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565f40_35) == 472, "");

// 0x141565f40 class_1420296e8__vf47 (279 bytes)
// likely: the result (heuristic)
uint64_t class_1420296e8__vf47(struct class_1420296e8 *this, void *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t v1, v2, v5, v8, v10, v12;
    uint32_t v3, v7;
    struct s_141565f40_32 *v4;
    struct s_141565f40_33 *v6;
    void *v9, *v11;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x60_64;
    *(uint32_u *)shadow_0 = 0;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = *(ptr_u *)shadow_0;
        do {
            v5 = v2 << 3;
            v6 = *(ptr_u *)(this->f0x58_64 + v5);
            if ((uint8_t)(v6->f0x48_32 & 0x1f) != 10) {
                rbp = (rbp & 0xffffffffffffff00) | 0;
            } else {
                v4 = (struct s_141565f40_32 *)v6->f0x58_64;
                v3 = v3 | 1;
                v4->f0x18_32 = v4->f0x18_32 + 1;
                if ((uint64_t)v4 != *(uint64_u *)a2) {
                    rbp = (rbp & 0xffffffffffffff00) | 0;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                }
            }
            if (((uint8_t)v3 & 1) != 0) {
                v3 = v3 & 0xfffffffe;
                v7 = v4->f0x18_32;
                v4->f0x18_32 = v7 - 1;
                if (v7 == 1) {
                    sub_1413c5580(v4);
                }
            }
            if ((uint8_t)rbp == 0) goto continue_141565fc5;
            v8 = this->f0x58_64 + v5;
            if (v8 == 0) break;
            return *(uint64_u *)v8;
        continue_141565fc5:
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v9 = (void *)this->f0x48_64;
    if (v9 != a3) {
        v10 = VCALL(v9, 47)(v9) /* likely */;
        return v10;
    }
    v11 = *(ptr_u *)*(uint64_u *)a2;
    v12 = 0;
    for (;;) {
        if (*(uint8_t *)(v11 + v12) != *(uint8_t *)("xml" + v12)) break;
        if (v12 == 3) {
            return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 464);
        }
        v12 = v12 + 1;
    }
    return 0;
}
