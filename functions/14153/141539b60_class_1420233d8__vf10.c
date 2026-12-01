/* class_1420233d8::vf10 @ 0x141539b60
 * name: class_1420233d8::vf10 (vtable); C name class_1420233d8__vf10
 * 268 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141539bb4 sub_141386b30
 *   0x141539bc6 sub_141534a60
 *   0x141539be8 sub_1413c4ca0
 *   0x141539c16 (indirect)
 *   0x141539c34 sub_1413c5580
 *   0x141539c3e sub_1414d8660
 *   0x141539c60 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420234f0 "SendIMEMessage"
 * class: class_1420233d8 (slot 10, overrides class_14201b8d8::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x1420233d8 vtable_1420233d8 [code]
 * interface:
 *   signature: void class_1420233d8__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141539b60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539b60_2) == 110, "");

struct class_1420233d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_141539b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141539b60_33 * */
    uint8_t _pad_0x28[128];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539b60_32) == 176, "");

struct s_141539b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141539b60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539b60_33) == 32, "");

struct s_141539b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539b60_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141539b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539b60_35) == 28, "");

struct s_141539b60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539b60_36) == 28, "");

// 0x141539b60 class_1420233d8__vf10 (268 bytes)
// likely: that there is no result (heuristic)
void class_1420233d8__vf10(struct class_1420233d8 *this, uint64_t a2, struct s_141539b60_2 *a3)
{
    struct s_141539b60_32 *v1;
    struct s_141539b60_34 *v2;
    void *v3, *v6, *v9;
    struct s_1413c4ca0_0 *v4;
    struct s_141539b60_35 *v5;
    struct s_141539b60_36 *v7;
    uint32_t v8;
    uint64_t local_68;
    uint8_t local_60;
    uint8_t local_40[16];
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_141539b60_32 *)this->f0x70_64;
    v2 = *(ptr_u *)(v1->f0x20_64 + 24);
    v3 = (void *)a3 + ((uint64_t)a3->f0x6d_8 << 2);
    local_30 = 0;
    local_28 = 0;
    local_60 = 0;
    sub_141386b30(v1->f0x20_64, local_40, v1->f0xa8_64, 0) /* likely */;
    sub_141534a60(v2, local_40, &local_60);
    v4 = (struct s_1413c4ca0_0 *)v2->f0x618_64;
    shadow_2 = 0;
    v5 = (struct s_141539b60_35 *)sub_1413c4ca0(v4, "SendIMEMessage", 14, 0);
    local_68 = (uint64_t)v5;
    v6 = v3 + 8;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    VCALL(v6, 3)(v6, a2, &local_68, &local_60, &shadow_2) /* likely */;
    v7 = (struct s_141539b60_36 *)local_68;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    sub_1414d8660(&local_60);
    if (((uint8_t)(local_28 >> 6) & 1) != 0) {
        v9 = (void *)local_30;
        VCALL(v9, 2)(v9, local_40, local_20) /* likely */;
    }
    return;
}
