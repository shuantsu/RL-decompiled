/* class_14204bb88::vf8 @ 0x1415fae60
 * name: class_14204bb88::vf8 (vtable); C name class_14204bb88__vf8
 * 162 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fae95 sub_141625370
 *   0x1415faea9 sub_1415fb620
 *   0x1415faedf sub_1415f9b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204bb88 (slot 8, overrides sub_141629470) [likely]
 * vtable slots:
 *   slot 8 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: i64@rax class_14204bb88__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415fb620_2; /* likely: accessed elsewhere (types.h) */

struct s_1415fae60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fae60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fae60_32) == 136, "");

struct s_1415fae60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141625370_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fae60_33) == 440, "");

struct s_141625370_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fae60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fae60_34) == 16, "");

// 0x1415fae60 class_14204bb88__vf8 (162 bytes)
// likely: the result (heuristic)
void *class_14204bb88__vf8(struct class_14204bb88 *this, void *a2, struct s_1415fb620_2 *a3)
{
    uint8_t v1;
    void *v2;
    struct s_1415fae60_34 *v3;
    int64_t v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = 0;
    if ((uint8_t)sub_141625370(a3, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 432)) == 0) {
        *(uint8_t *)a2 = v1;
        return a2;
    }
    sub_1415fb620(this, &local_18, a3);
    v2 = (void *)local_18;
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = local_10;
            if (v4 <= (int64_t)v3->f0x8_64) {
                sub_1415f9b40(&local_18, (void *)v3 + 32 + v4 * 80);
                v1 = 1;
            }
        }
    }
    *(uint8_t *)a2 = v1;
    return a2;
}
