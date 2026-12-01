/* class_142028ff8::vf9 @ 0x1415611f0
 * name: class_142028ff8::vf9 (vtable); C name class_142028ff8__vf9
 * 243 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156121a _ftime64 (import)
 *   0x141561224 GetTimeZoneInformation (import)
 *   0x141561272 sub_14157f2e0
 *   0x141561298 sub_1413c4fb0
 *   0x1415612ad sub_141622670
 *   0x1415612bd sub_1413c5580
 *   0x1415612cd __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_142028ff8 (slot 9, overrides class_1420251b0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x142028ff8 vtable_142028ff8 [code]
 * interface:
 *   signature: void class_142028ff8__vf9(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028ff8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_1415611f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415611f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415611f0_32) == 136, "");

struct s_1415611f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415611f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415611f0_33) == 24, "");

struct s_1415611f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415611f0_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415611f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415611f0_35) == 28, "");

struct s_1415611f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415611f0_36) == 28, "");

// 0x1415611f0 class_142028ff8__vf9 (243 bytes)
// likely: that there is no result (heuristic)
void class_142028ff8__vf9(struct class_142028ff8 *this, uint64_t a2, struct s_141622670_0 *a3)
{
    uint64_t v1;
    struct s_1415611f0_35 *v2;
    struct s_1415611f0_36 *v3;
    uint32_t v4;
    uint64_t local_158;
    uint16_t local_150;
    uint32_t local_148;
    uint8_t local_98[128];

    _ftime64(&local_158) /* likely */;
    GetTimeZoneInformation(&local_148) /* likely */;
    v1 = sub_14157f2e0(local_98, 128, (double)(int64_t)local_158 * 1000.0 + as_f64((uint64_t)v_sitof32to64x2((uint64_t)local_150)), local_148 * 0xffff15a0, 1, 1, 0);
    v2 = (struct s_1415611f0_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504), local_98, v1);
    local_158 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141622670(a3, &local_158);
    v3 = (struct s_1415611f0_36 *)local_158;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
