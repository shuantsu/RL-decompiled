/* class_14201b8d8::vf12 @ 0x14150f290
 * name: class_14201b8d8::vf12 (vtable); C name class_14201b8d8__vf12
 * 451 bytes, 26 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150f2c7 sub_141517940
 *   0x14150f30b sub_1413c4ca0
 *   0x14150f329 sub_141517940
 *   0x14150f34a sub_1413c5580
 *   0x14150f362 sub_141517940
 *   0x14150f38d sub_1413caf30
 *   0x14150f3e3 sub_1413c4ca0
 *   0x14150f41d sub_1414e0de0
 *   0x14150f42d sub_1413c5580
 * tail calls:
 *   sub_141514440
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018ef0 "onLoadError"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 * class: class_14201b8d8 (slot 12, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 12 of 0x14201b8d8 vtable_14201b8d8 [code]
 *   slot 12 of 0x14201b9f0 vtable_14201b9f0 [code]
 * interface:
 *   signature: void class_14201b8d8__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150f290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150f290_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14150f290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_1) == 240, "");

struct s_14150f290_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14150f290_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_2) == 120, "");

struct class_14201b8d8; /* likely: a class, its layout is in types.h */

struct s_14150f290_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14150f290_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_32) == 16, "");

struct s_14150f290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150f290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_33) == 48, "");

struct s_14150f290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150f290_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_34) == 32, "");

struct s_14150f290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150f290_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_36) == 28, "");

struct s_14150f290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_37) == 28, "");

struct s_14150f290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f290_38) == 28, "");

// 0x14150f290 class_14201b8d8__vf12 (451 bytes)
// likely: that there is no result (heuristic)
void class_14201b8d8__vf12(struct class_14201b8d8 *this, struct s_14150f290_1 *a2, struct s_14150f290_2 *a3, void *a4, uint32_t a5)
{
    struct s_14150f290_32 *v1, *v5, *v7;
    struct s_14150f290_35 *v2;
    uint64_t v3;
    struct s_14150f290_36 *v4, *v8;
    uint32_t v6, v10, v13;
    void *v9;
    struct s_14150f290_37 *v11;
    struct s_14150f290_38 *v12;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v1 = (struct s_14150f290_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0x8_32 = a5;
        v1->f0x0_8 = 4;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(a4 + v3) != 0);
    v4 = (struct s_14150f290_36 *)sub_1413c4ca0(v2->f0x618_64, a4, v3, 0);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v5 = (struct s_14150f290_32 *)a2->f0x8_64;
    if (v5 != NULL) {
        v5->f0x0_8 = 5;
        v5->f0x8_64 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
    }
    v6 = v4->f0x18_32;
    v4->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v4);
    }
    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v7 = (struct s_14150f290_32 *)a2->f0x8_64;
    if (v7 != NULL) {
        v7->f0x0_8 = 7;
        if (a3 != NULL) {
            v8 = (struct s_14150f290_36 *)a3->f0x70_64;
            if (v8 == NULL) {
                v8 = (struct s_14150f290_36 *)sub_1413caf30(a3);
            }
            v7->f0x8_64 = (uint64_t)v8;
            if (v8 != NULL) {
                v8->f0x0_32 = v8->f0x0_32 + 1;
            }
        } else {
            v7->f0x8_64 = 0;
        }
    }
    v9 = (void *)(this == NULL ? 0 : (uint64_t)this + 32);
    v10 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    v11 = (struct s_14150f290_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "onLoadError", 11, 0);
    shadow_0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    if (v9 != NULL) {
        local_20 = 3;
        local_28 = (uint64_t)&g_1420212a0;
        local_1c = v10;
        sub_1414e0de0(a2, v9, &shadow_0, &local_28);
    }
    v12 = (struct s_14150f290_38 *)shadow_0;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    sub_141514440((void *)a2 + 8); return;
}
