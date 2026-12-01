/* sub_1416250b0 @ 0x1416250b0
 * 75 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416250ce sub_141613380
 *   0x1416250e0 sub_14165ad40
 *   0x1416250f0 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142025278 slot 12, class_142025398 slot 12, class_142027670 slot 12, class_142028128 slot 12, class_142028320 slot 12, class_142028b08 slot 12, class_142028cf0 slot 12, class_142028ed8 slot 12, … (100 in all)
 * vtable slots:
 *   slot 12 of 0x142025278 vtable_142025278 [code]
 *   slot 12 of 0x142025398 vtable_142025398 [code]
 *   slot 12 of 0x142027670 vtable_142027670 [code]
 *   slot 12 of 0x142028128 vtable_142028128 [code]
 *   slot 12 of 0x142028320 vtable_142028320 [code]
 *   slot 12 of 0x142028b08 vtable_142028b08 [code]
 *   slot 12 of 0x142028cf0 vtable_142028cf0 [code]
 *   slot 12 of 0x142028ed8 vtable_142028ed8 [code]
 *   slot 12 of 0x142029220 vtable_142029220 [code]
 *   slot 12 of 0x142029520 vtable_142029520 [code]
 *   slot 12 of 0x1420296e8 vtable_1420296e8 [code]
 *   slot 12 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 12 of 0x142029a58 vtable_142029a58 [code]
 *   slot 12 of 0x142029c10 vtable_142029c10 [code]
 *   slot 12 of 0x142029dc8 vtable_142029dc8 [code]
 *   slot 12 of 0x14202fc78 vtable_14202fc78 [code]
 * interface:
 *   signature: void sub_1416250b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416250b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416250b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416250b0_0) == 48, "");

struct s_1416250b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416250b0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416250b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416250b0_33) == 28, "");

// 0x1416250b0 sub_1416250b0 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1416250b0(struct s_1416250b0_0 *a1)
{
    struct s_141613380_2 *v1;
    struct s_1416250b0_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165ad40(v1, sub_141613380(local_18, 1115, v1), &g_142025580);
    v2 = (struct s_1416250b0_33 *)local_10;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
