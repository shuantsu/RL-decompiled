/* class_14204bb88::vf18 @ 0x1415fb520
 * name: class_14204bb88::vf18 (vtable); C name class_14204bb88__vf18
 * 245 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fb558 sub_141625370
 *   0x1415fb56c sub_1415fb620
 *   0x1415fb5a3 sub_141645fb0
 *   0x1415fb5bb sub_1415f9b40
 *   0x1415fb60e sub_141617000
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204bb88 (slot 18, overrides sub_141634bc0) [likely]
 * vtable slots:
 *   slot 18 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: i64@rax class_14204bb88__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_8 */

struct s_1415fb520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb520_1) == 32, "");

struct s_1415fb620_2; /* likely: accessed elsewhere (types.h) */

struct s_1415fb520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fb520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb520_32) == 136, "");

struct s_1415fb520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141625370_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb520_33) == 440, "");

struct s_141625370_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fb520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb520_34) == 16, "");

// 0x1415fb520 class_14204bb88__vf18 (245 bytes)
// likely: the result (heuristic)
struct s_1415fb520_1 *class_14204bb88__vf18(struct class_14204bb88 *this, struct s_1415fb520_1 *a2, struct s_1415fb620_2 *a3)
{
    void *v1;
    struct s_1415fb520_34 *v2;
    int64_t v3;
    uint64_t v4;
    uint64_t local_18;
    uint64_t local_10;

    if ((uint8_t)sub_141625370(a3, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 432)) != 0) {
        sub_1415fb620(this, &local_18, a3);
        v1 = (void *)local_18;
        if (v1 != NULL) {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                v3 = local_10;
                if (v3 <= (int64_t)v2->f0x8_64) {
                    if (this->f0x40_8 != 0) {
                        v4 = v3 * 80;
                        if ((uint8_t)sub_141645fb0((void *)v2 + 32 + v4) == 0) {
                            sub_1415f9b40(&local_18, *(uint64_u *)v1 + 32 + v4);
                            goto L_b7;
                        }
                    }
                    a2->f0x0_64 = (v3 * 80 + (*(uint64_u *)v1 + 64)) | 1;
                    sub_141617000((void *)a2 + 16, this);
                    return a2;
                }
            }
        }
    }
L_b7:
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return a2;
}
