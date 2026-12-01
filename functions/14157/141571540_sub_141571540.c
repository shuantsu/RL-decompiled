/* sub_141571540 @ 0x141571540
 * 116 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571572 sub_1413c4ca0
 *   0x141571587 sub_141622670
 *   0x141571597 sub_1413c5580
 *   0x1415715a9 sub_141622670
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420198b8 g_1420198b8 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029220 slot 15, class_142029520 slot 15, class_1420296e8 slot 15, class_1420298a0 slot 15, class_142029a58 slot 15, class_142029c10 slot 15
 * vtable slots:
 *   slot 15 of 0x142029220 vtable_142029220 [code]
 *   slot 15 of 0x142029520 vtable_142029520 [code]
 *   slot 15 of 0x1420296e8 vtable_1420296e8 [code]
 *   slot 15 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 15 of 0x142029a58 vtable_142029a58 [code]
 *   slot 15 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: void sub_141571540(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141571540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571540_0) == 48, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141571540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141571540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571540_32) == 136, "");

struct s_141571540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141571540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571540_33) == 24, "");

struct s_141571540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571540_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141571540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571540_35) == 28, "");

struct s_141571540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571540_36) == 28, "");

// 0x141571540 sub_141571540 (116 bytes)
// likely: that there is no result (heuristic)
void sub_141571540(struct s_141571540_0 *a1, struct s_141622670_0 *a2, uint32_t a3)
{
    struct s_141571540_34 *v1;
    struct s_141571540_35 *v2;
    struct s_141571540_36 *v3;
    uint32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    if (a3 == 0) {
        sub_141622670(a2, (void *)v1 + 16);
    } else {
        v2 = (struct s_141571540_35 *)sub_1413c4ca0(v1->f0x1f8_64, &g_1420198b8, 1, 0);
        shadow_0 = (uint64_t)v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        sub_141622670(a2, &shadow_0);
        v3 = (struct s_141571540_36 *)shadow_0;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    }
    return;
}
