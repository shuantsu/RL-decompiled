/* class_14201b8d8::vf9 @ 0x14150f8e0
 * name: class_14201b8d8::vf9 (vtable); C name class_14201b8d8__vf9
 * 323 bytes, 18 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150f914 sub_141517940
 *   0x14150f93f sub_1413caf30
 *   0x14150f995 sub_1413c4ca0
 *   0x14150f9cf sub_1414e0de0
 *   0x14150f9df sub_1413c5580
 *   0x14150f9ed sub_1414e77a0
 *   0x14150fa05 sub_1415147e0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018ec8 "onLoadStart"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 * class: class_14201b8d8 (slot 9, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 9 of 0x14201b8d8 vtable_14201b8d8 [code]
 *   slot 9 of 0x14201b9f0 vtable_14201b9f0 [code]
 *   slot 9 of 0x1420233d8 vtable_1420233d8 [code]
 * interface:
 *   signature: void class_14201b8d8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150f8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150f8e0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14150f8e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f8e0_1) == 240, "");

struct s_14150f8e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f8e0_2) == 120, "");

struct class_14201b8d8; /* likely: a class, its layout is in types.h */

struct s_14150f8e0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f8e0_32) == 16, "");

struct s_14150f8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150f8e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f8e0_33) == 48, "");

struct s_14150f8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150f8e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f8e0_34) == 32, "");

struct s_14150f8e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f8e0_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150f8e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f8e0_36) == 28, "");

struct s_14150f8e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f8e0_37) == 28, "");

// 0x14150f8e0 class_14201b8d8__vf9 (323 bytes)
// likely: that there is no result (heuristic)
void class_14201b8d8__vf9(struct class_14201b8d8 *this, struct s_14150f8e0_1 *a2, struct s_14150f8e0_2 *a3)
{
    struct s_14150f8e0_32 *v1, *v8;
    uint64_t v2;
    void *v3;
    uint32_t v4, v7;
    struct s_14150f8e0_36 *v5;
    struct s_14150f8e0_37 *v6;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v1 = (struct s_14150f8e0_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0x0_8 = 7;
        if (a3 != NULL) {
            v2 = a3->f0x70_64;
            if (v2 == 0) {
                v2 = sub_1413caf30(a3);
            }
            v1->f0x8_64 = v2;
            if (v2 != 0) {
                *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            }
        } else {
            v1->f0x8_64 = 0;
        }
    }
    v3 = (void *)(this == NULL ? 0 : (uint64_t)this + 32);
    v4 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    v5 = (struct s_14150f8e0_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "onLoadStart", 11, 0);
    shadow_0 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    if (v3 != NULL) {
        local_20 = 1;
        local_28 = (uint64_t)&g_1420212a0;
        local_1c = v4;
        sub_1414e0de0(a2, v3, &shadow_0, &local_28);
    }
    v6 = (struct s_14150f8e0_37 *)shadow_0;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_14150f8e0_32 *)a2->f0x8_64;
    if (v8->f0x0_8 >= 5) {
        sub_1414e77a0(v8);
    }
    a2->f0x8_64 = a2->f0x8_64 - 32;
    if (a2->f0x8_64 < a2->f0x10_64) {
        sub_1415147e0((void *)a2 + 8);
    }
    return;
}
