/* sub_1410a0000 @ 0x1410a0000
 * 301 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0010 sub_14108e870
 *   0x1410a0034 (indirect)
 *   0x1410a006b sub_14109e010
 *   0x1410a0081 sub_1410a0470
 *   0x1410a00aa sub_141098590
 *   0x1410a00fc (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f237e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410a0000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a0000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0000_1) == 96, "");

struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64, f0x70_64, f0x98_64 */

struct s_14108bd40_1; /* likely: accessed elsewhere (types.h) */

struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_1410a0000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0000_32) == 48, "");

struct s_1410a0000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410a0000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0000_33) == 40, "");

struct s_1410a0000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141098590_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0000_34) == 136, "");

struct s_141098590_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a0000 sub_1410a0000 (301 bytes)
// likely: the result (heuristic)
int32_t sub_1410a0000(struct class_141f237e0 *this, struct s_1410a0000_1 *a2, struct s_14108bd40_1 *a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    void *v2, *v8;
    struct s_1410a0000_33 *v5;
    struct s_1410a0000_34 *v6;
    uint32_t v7;
    bool v9;
    uint8_t local_28;
    uint32_t local_24;
    uint8_t local_20[8];
    uint32_t local_18;
    uint8_t local_14;
    uint32_t local_10;
    uint8_t local_c;

    v1 = sub_14108e870(this, a2, a3, a4);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 17)(v2, *(uint32_u *)(this->f0x98_64 + 32)) /* likely */;
    }
    if (a2 == NULL) {
        v4 = 0xffffffffffffffff;
    } else {
        v4 = a2->f0x58_64;
    }
    v1 = sub_14109e010((void *)this + 160, this->f0x98_64, *(uint32_u *)(this->f0x68_64 + 44), v4, v3);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v5 = (struct s_1410a0000_33 *)sub_1410a0470(this, &local_28);
    if (v5 == NULL) {
        return 2;
    }
    v6 = (struct s_1410a0000_34 *)v5->f0x20_64;
    if (v6 == NULL) {
        return 2;
    }
    if (local_28 == 0) {
        v7 = 0;
    } else {
        v7 = -(uint32_t)sub_141098590(v6->f0x80_64);
    }
    local_18 = v7;
    v8 = (void *)(uint64_t)this->vt;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    v9 = (uint32_t)((struct class_141f237e0_vtbl *)v8)->vf19__purecall(this, 0, 0, &local_18, &local_24, local_20, 0, 0) /* likely */ != 0;
    this->f0x70_64 = (int32_t)local_24;
    return (int32_t)-(int32_t)v9 + 2;
}
