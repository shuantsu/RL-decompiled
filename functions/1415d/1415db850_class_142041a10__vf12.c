/* class_142041a10::vf12 @ 0x1415db850
 * name: class_142041a10::vf12 (vtable); C name class_142041a10__vf12
 * 153 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415db868 sub_141621d70
 *   0x1415db87b class_142037010::class_142037010
 *   0x1415db8c5 sub_1413c4780
 * tail calls:
 *   sub_14164b510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a134 "text"
 * globals:
 *   0x142041970 g_142041970 stored
 * class: class_142041a10 (slot 12, overrides class_142051c18::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142041a10 vtable_142041a10 [code]
 * interface:
 *   signature: void class_142041a10__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415abc90_1; /* likely: accessed elsewhere (types.h) */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct class_142041970; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_32, f0x68_64, f0x80_64 */

struct s_1415db850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415db850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db850_32) == 136, "");

struct s_1415db850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415db850_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db850_33) == 24, "");

struct s_1415db850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415db850_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db850_34) == 512, "");

struct s_1415db850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db850_35) == 92, "");

// 0x1415db850 class_142041a10__vf12 (153 bytes)
// likely: that there is no result (heuristic)
void class_142041a10__vf12(uint64_t a1, struct s_14164b510_0 *a2, struct s_1415abc90_1 *a3)
{
    struct class_142041970 *v1;
    struct s_1415db850_35 *v2;

    v1 = (struct class_142041970 *)sub_141621d70(a3);
    if (v1 != NULL) {
        class_142037010__ctor((struct class_142037010 *)v1, a3);
        v1->vt = (void *)&g_142041970;
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        v1->f0x68_64 = 0;
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 128) + 16) + 504);
        v1->f0x80_64 = (uint64_t)v2 + 64;
        v2->f0x58_32 = v2->f0x58_32 + 1;
        sub_1413c4780((void *)v1 + 128, "text");
    }
    sub_14164b510(a2, v1); return;
}
