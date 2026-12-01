/* class_14201c9c8::vf24_off48 @ 0x14150e750
 * name: class_14201c9c8::vf24_off48 (vtable); C name class_14201c9c8__vf24_off48
 * 454 bytes, 28 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150e776 (indirect)
 *   0x14150e7b5 sub_141517940
 *   0x14150e7f0 sub_1413caf30
 *   0x14150e814 sub_141517940
 *   0x14150e827 sub_1414d64f0
 *   0x14150e838 sub_1414e77a0
 *   0x14150e886 sub_1413c4ca0
 *   0x14150e8bd sub_1414e0de0
 *   0x14150e8cd sub_1413c5580
 *   0x14150e8db sub_1414e77a0
 *   0x14150e8f3 sub_1415147e0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420217e0 "onChanged"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 * class: class_14201c9c8 (slot 24 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 24 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void class_14201c9c8__vf24_off48(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150e750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150e750_35 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14150e750_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e750_32) == 240, "");

struct s_14150e750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150e750_36 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e750_33) == 105, "");

struct s_14150e750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[176];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e750_34) == 300, "");

struct s_14150e750_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e750_35) == 12, "");

struct s_14150e750_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150e750_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e750_36) == 32, "");

struct s_14150e750_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e750_37) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150e750_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e750_38) == 28, "");

struct s_14150e750_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e750_39) == 28, "");

// 0x14150e750 class_14201c9c8__vf24_off48 (454 bytes)
// likely: that there is no result (heuristic)
void class_14201c9c8__vf24_off48(void *a1)
{
    void *v1, *v9;
    struct s_14150e750_32 *v2;
    uint32_t v3, v4, v10, v13;
    struct s_14150e750_35 *v5, *v8, *v14;
    struct s_14150e750_34 *v6;
    uint64_t v7;
    struct s_14150e750_38 *v11;
    struct s_14150e750_39 *v12;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 - 48;
    v2 = (struct s_14150e750_32 *)VCALL(v1, 30)(v1) /* likely */;
    if (*(uint8_t *)(v2->f0xe8_64 + 104) != 1) {
        v3 = 1;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)(a1 - 16) + 296);
        if (v4 == -1) {
            v3 = 1;
        } else {
            v2->f0x8_64 = v2->f0x8_64 + 32;
            if (v2->f0x8_64 >= v2->f0x18_64) {
                sub_141517940((void *)v2 + 8);
            }
            v5 = (struct s_14150e750_35 *)v2->f0x8_64;
            if (v5 != NULL) {
                v5->f0x0_8 = 4;
                v5->f0x8_32 = v4;
            }
            v3 = 2;
        }
    }
    v6 = *(ptr_u *)(a1 - 16);
    *(uint8_t *)local_38 = 7;
    if (v6 != NULL) {
        v7 = v6->f0x70_64;
        if (v7 == 0) {
            v7 = sub_1413caf30(v6);
        }
        *(uint64_u *)local_30 = v7;
        if (v7 != 0) {
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        }
    } else {
        *(uint64_u *)local_30 = 0;
    }
    v2->f0x8_64 = v2->f0x8_64 + 32;
    if (v2->f0x8_64 >= v2->f0x18_64) {
        sub_141517940((void *)v2 + 8);
    }
    v8 = (struct s_14150e750_35 *)v2->f0x8_64;
    if (v8 == NULL) {
        sub_1414e77a0(local_38);
    } else {
        sub_1414d64f0(v8, local_38);
        if (*(uint8_t *)local_38 >= 5) {
            sub_1414e77a0(local_38);
        }
    }
    v9 = (void *)((uint64_t)a1 == 48 ? 0 : (uint64_t)a1 - 40);
    v10 = (v2->f0x30_32 << 5) + ((uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5) - 32);
    v11 = (struct s_14150e750_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0xe8_64 + 40) + 24) + 1560), "onChanged", 9, 0);
    shadow_0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    if (v9 != NULL) {
        *(uint32_u *)local_30 = v3;
        *(ptr_u *)local_38 = (void *)&g_1420212a0;
        *(uint32_u *)&local_30[4] = v10;
        sub_1414e0de0(v2, v9, &shadow_0, local_38);
    }
    v12 = (struct s_14150e750_39 *)shadow_0;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    do {
        v14 = (struct s_14150e750_35 *)v2->f0x8_64;
        if (v14->f0x0_8 >= 5) {
            sub_1414e77a0(v14);
        }
        v2->f0x8_64 = v2->f0x8_64 - 32;
        if (v2->f0x8_64 < v2->f0x10_64) {
            sub_1415147e0((void *)v2 + 8);
        }
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
