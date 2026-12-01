/* class_14201c170::vf38 @ 0x141530e30
 * name: class_14201c170::vf38 (vtable); C name class_14201c170__vf38
 * 327 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141530e4f sub_14138e660
 *   0x141530e64 sub_1413793c0
 *   0x141530e7f sub_1414d6e40
 *   0x141530e91 (indirect)
 *   0x141530e9c sub_1414e77a0
 *   0x141530eab sub_1415148a0
 *   0x141530ed4 sub_14151f780
 *   0x141530ee1 sub_1414d6fa0
 *   0x141530eea sub_1414d6d90
 *   0x141530ef3 sub_1414d7270
 *   0x141530f1a sub_141536960
 *   0x141530f33 sub_1414df1d0
 *   0x141530f50 sub_1414e3320
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c170 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf38(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x48_64, f0x50_64, f0x58_8, f0x78_64 */

struct s_141530e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530e30_32) == 16, "");

struct s_141530e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141530e30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530e30_33) == 104, "");

struct s_141530e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530e30_34) == 28, "");

struct s_1414df1d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414df1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141530e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141530e30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530e30_35) == 40, "");

struct s_141530e30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530e30_36) == 128, "");

// 0x141530e30 class_14201c170__vf38 (327 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf38(struct class_14201c170 *this)
{
    void *v1, *v4, *v5;
    struct s_141530e30_32 *v2;
    uint64_t v3;
    struct s_141530e30_33 *v6;
    struct s_141530e30_34 *v7;
    uint32_t v8, v12, v13, v14;
    struct s_1414df1d0_1 *v9;
    struct s_141530e30_35 *v10;
    struct s_141530e30_36 *v11;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 1576;
    sub_14138e660(v1, v1, 0);
    v2 = (struct s_141530e30_32 *)this->f0x28_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v2->f0x8_64 = v3 - 1;
        if (v3 == 1) {
            sub_1413793c0(v2);
        }
    }
    this->f0x28_64 = 0;
    v4 = (void *)this->f0x78_64;
    this->f0x48_64 = 0;
    if (v4 != NULL) {
        sub_1414d6e40(v4);
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4) /* likely */;
    }
    this->f0x78_64 = 0;
    sub_1414e77a0((void *)this + 88);
    this->f0x58_8 = 0;
    sub_1415148a0(this->f0x50_64, 1);
    *(uint64_u *)(this->f0x50_64 + 40) = 0;
    v6 = (struct s_141530e30_33 *)this->f0x50_64;
    v7 = (struct s_141530e30_34 *)v6->f0x60_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v8 - 1;
            sub_14151f780(v7);
        }
    }
    v6->f0x60_64 = 0;
    sub_1414d6fa0((void *)v6 + 24);
    sub_1414d6d90((void *)v6 + 32);
    sub_1414d7270((void *)v6 + 16);
    v6->f0x28_64 = 0;
    local_20 = (uint64_t)this + 128;
    local_28 = 0;
    local_10 = 0;
    local_18 = 0;
    do {
    } while (sub_141536960(&local_28) != 0);
    v9 = (struct s_1414df1d0_1 *)local_18;
    if (v9 != NULL) {
        sub_1414df1d0(local_20, v9);
    }
    v10 = (struct s_141530e30_35 *)this->f0x38_64;
    shadow_0 = 0;
    v11 = (struct s_141530e30_36 *)v10->f0x20_64;
    v12 = v11->f0x18_32;
    sub_1414e3320(v11, &shadow_0);
    v13 = v11->f0x78_32;
    v11->f0x70_32 = 0;
    v14 = v12 < v13 ? v11->f0x78_32 : v12;
    v11->f0x7c_32 = v12;
    v11->f0x78_32 = v14;
    return;
}
