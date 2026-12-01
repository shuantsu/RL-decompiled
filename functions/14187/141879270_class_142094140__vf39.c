/* class_142094140::vf39 @ 0x141879270
 * name: class_142094140::vf39 (vtable); C name class_142094140__vf39
 * 158 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffc93
 * calls:
 *   0x1418792ac sub_1418049f0
 *   0x1418792c7 sub_1417bd820
 *   0x1418792d8 sub_1418baa70
 *   0x1418792ea sub_141804ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i8@rax class_142094140__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418baa70_0; /* likely: accessed elsewhere (types.h) */

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1d8_64 */

struct s_141879270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879270_32) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_141879270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418006b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879270_33) == 88, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418baa70_2; /* likely: accessed elsewhere (types.h) */

// 0x141879270 class_142094140__vf39 (158 bytes)
// likely: the result (heuristic)
int8_t class_142094140__vf39(struct class_142094140 *this, struct s_1418baa70_0 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    struct s_141879270_32 *v1;
    struct s_1418049f0_16 *v2;
    struct s_1418006b0_3 *v3;
    uint64_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = 0xfffffffffffffffe;
    v1 = (struct s_141879270_32 *)this->f0x180_64;
    local_18 = (uint64_t)v1;
    v2 = (struct s_1418049f0_16 *)sub_1418049f0(v1->f0x280_64, a2, r8, r9) /* likely */;
    local_20 = (uint64_t)v2;
    v3 = *(ptr_u *)(this->f0x1d8_64 + 80);
    v4 = sub_1418baa70(a2, v3, sub_1417bd820(this), v2);
    sub_141804ad0(v1->f0x280_64, v2);
    return v4;
}
