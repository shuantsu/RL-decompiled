/* class_14201c170::vf17 @ 0x141508290
 * name: class_14201c170::vf17 (vtable); C name class_14201c170__vf17
 * 466 bytes, 14 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415082ba (indirect)
 *   0x1415082f7 sub_141506c40
 *   0x14150830a sub_14135f720
 *   0x141508329 (indirect)
 *   0x14150833c class_14200cb80::class_14200cb80 (2)
 *   0x141508363 sub_1413792e0
 *   0x14150837b sub_1413793c0
 *   0x141508394 sub_1413c6f80
 *   0x1415083dd (indirect)
 *   0x1415083e8 sub_1413eb070
 *   0x141508400 sub_1415242d0
 *   0x14150840e sub_14138f2b0
 *   0x141508419 (indirect)
 *   0x141508428 (indirect)
 *   0x14150843c (indirect)
 *   0x141508445 sub_14135f720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14200cbd0 g_14200cbd0 stored
 *   0x14201abf0 g_14201abf0 stored
 * class: class_14201c170 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x28_64, f0x50_64 */

struct s_141508290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141508290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508290_1) == 64, "");

struct s_141508290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64; /* struct s_1413c6f80_0 * */
    uint8_t _pad_0x90[17168];
    uint64_t f0x43a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508290_32) == 17320, "");

struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x60_64, f0x68_8, f0x70_64 */

struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

struct s_141508290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508290_33) == 16, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_141508290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508290_34) == 32, "");

struct class_141dff9f0; /* likely: a class, its layout is in types.h */

struct s_141508290_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508290_35) == 110, "");

// 0x141508290 class_14201c170__vf17 (466 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf17(struct class_14201c170 *this, struct s_141508290_1 *a2)
{
    void *v1, *v5, *v6;
    struct class_14201abf0 *v2, *v4;
    struct s_141508290_32 *v3;
    struct class_14200cbd0 *v7;
    struct s_141508290_33 *v8, *v9;
    uint64_t v10;
    struct s_141508290_34 *v11;
    struct class_141dff9f0 *v12;
    struct s_141508290_35 *v13;
    uint8_t v14;
    uint8_t local_38[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x10_64 + 64);
    v2 = (struct class_14201abf0 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 != NULL) {
        v3 = (struct s_141508290_32 *)this->f0x10_64;
        v2->f0x8_32 = 1;
        v2->vt = (void *)&g_14201abf0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x60_64 = 0;
        v2->f0x68_8 = 0;
        v2->f0x70_64 = 0;
        sub_141506c40(v2, v3);
    }
    v4 = (struct class_14201abf0 *)this->f0x50_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    this->f0x50_64 = (uint64_t)v2;
    v5 = (void *)(this->f0x10_64 + 0x43a0);
    v6 = *(ptr_u *)v5;
    v7 = (struct class_14200cbd0 *)VCALL(v6, 10)(v6, 160, 0) /* likely */;
    if (v7 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v7, 2);
        v7->vt = (void *)&g_14200cbd0;
        v7->f0x98_64 = 0;
        v7->f0x90_64 = 0;
    }
    v8 = (struct s_141508290_33 *)sub_1413792e0(v5, v7);
    v9 = (struct s_141508290_33 *)this->f0x28_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_64;
        v9->f0x8_64 = v10 - 1;
        if (v10 == 1) {
            sub_1413793c0(v9);
        }
    }
    this->f0x28_64 = (uint64_t)v8;
    sub_1413c6f80(*(uint64_u *)(this->f0x10_64 + 136), 0, v8);
    v11 = (struct s_141508290_34 *)a2->f0x38_64;
    shadow_0 = 0x40000;
    v12 = (struct class_141dff9f0 *)this->f0x18_64;
    v13 = (struct s_141508290_35 *)v12->vt->vf4(v12, this->f0x10_64, local_38, 0, &shadow_0, 3, v11->f0x18_64, a2, 0) /* likely */;
    sub_1413eb070(v13, 1);
    if (v13 != NULL) {
        sub_1415242d0((void *)v13 + ((uint64_t)v13->f0x6d_8 << 2), 0);
        sub_14138f2b0(this->f0x10_64, 0, v13);
        this->vt->vf34(this) /* likely */;
        this->vt->vf35(this, v13) /* likely */;
        VCALL(v13, 39)(v13, 55.0) /* likely */;
        sub_14135f720(v13);
        v14 = 1;
    } else {
        v14 = 0;
    }
    return v14;
}
