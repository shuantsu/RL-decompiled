/* class_14204bb88::vf4 @ 0x1415fd420
 * name: class_14204bb88::vf4 (vtable); C name class_14204bb88__vf4
 * 230 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fd457 sub_141625370
 *   0x1415fd474 sub_1415fb620
 *   0x1415fd4ab sub_141645fb0
 *   0x1415fd4c3 sub_1415f9b40
 *   0x1415fd4df sub_141622590
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204bb88 (slot 4, overrides sub_14163f0c0) [likely]
 * vtable slots:
 *   slot 4 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: i64@rax class_14204bb88__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_8 */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fb620_2; /* likely: accessed elsewhere (types.h) */

struct s_1415fd420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fd420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd420_32) == 136, "");

struct s_1415fd420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141625370_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd420_33) == 440, "");

struct s_141625370_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fd420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd420_34) == 16, "");

// 0x1415fd420 class_14204bb88__vf4 (230 bytes)
// likely: the result (heuristic)
void *class_14204bb88__vf4(struct class_14204bb88 *this, void *a2, struct s_1415fb620_2 *a3, struct s_141622590_0 *a4)
{
    uint8_t v1;
    void *v2;
    struct s_1415fd420_34 *v3;
    int64_t v4;
    uint64_t v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = 0;
    if ((uint8_t)sub_141625370(a3, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 432)) == 0) {
        *(uint8_t *)a2 = v1;
        return a2;
    }
    sub_1415fb620(this, &local_28, a3);
    v2 = (void *)local_28;
    if (v2 == NULL) {
        *(uint8_t *)a2 = v1;
        return a2;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        *(uint8_t *)a2 = v1;
        return a2;
    }
    v4 = local_20;
    if (v4 > (int64_t)v3->f0x8_64) {
        *(uint8_t *)a2 = v1;
        return a2;
    }
    if (this->f0x40_8 != 0) {
        v5 = v4 * 80;
        if ((uint8_t)sub_141645fb0((void *)v3 + 32 + v5) == 0) {
            sub_1415f9b40(&local_28, *(uint64_u *)v2 + 32 + v5);
            *(uint8_t *)a2 = v1;
            return a2;
        }
    }
    sub_141622590(a4, *(uint64_u *)v2 + 64 + v4 * 80);
    v1 = 1;
    *(uint8_t *)a2 = v1;
    return a2;
}
