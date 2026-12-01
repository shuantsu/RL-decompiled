/* class_142028320::vf15 @ 0x1415714c0
 * name: class_142028320::vf15 (vtable); C name class_142028320__vf15
 * 122 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157150a sub_1413c4ca0
 *   0x14157151f sub_141622670
 *   0x14157152f sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142023bb0 "localName"
 *   0x1420272cc "uri"
 * class: class_142028320 (slot 15, overrides sub_14163e6c0) [likely]
 * vtable slots:
 *   slot 15 of 0x142028320 vtable_142028320 [code]
 * interface:
 *   signature: void class_142028320__vf15(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028320; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_1415714c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415714c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415714c0_32) == 136, "");

struct s_1415714c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415714c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415714c0_33) == 24, "");

struct s_1415714c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415714c0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415714c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415714c0_35) == 28, "");

struct s_1415714c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415714c0_36) == 28, "");

// 0x1415714c0 class_142028320__vf15 (122 bytes)
// likely: that there is no result (heuristic)
void class_142028320__vf15(struct class_142028320 *this, struct s_141622670_0 *a2, uint32_t a3)
{
    struct s_1415714c0_34 *v1;
    uint64_t v2, v3;
    struct s_1415714c0_35 *v4;
    struct s_1415714c0_36 *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16);
    if (a3 == 1) {
        v2 = (uint64_t)"uri";
        v3 = 3;
    } else {
        if (a3 != 2) {
            return;
        }
        v2 = (uint64_t)"localName";
        v3 = 9;
    }
    v4 = (struct s_1415714c0_35 *)sub_1413c4ca0(v1->f0x1f8_64, v2, v3, 0);
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_141622670(a2, &shadow_0);
    v5 = (struct s_1415714c0_36 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    sub_1413c5580(v5);
    return;
}
