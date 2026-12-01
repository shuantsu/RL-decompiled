/* sub_1417e3da0 @ 0x1417e3da0
 * 460 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdb92
 * calls:
 *   0x1417e3dcf sub_141773420
 *   0x1417e3ddb (indirect)
 *   0x1417e3deb sub_1418049d0
 *   0x1417e3ee4 (indirect)
 *   0x1417e3ef2 (indirect)
 *   0x1417e3f08 sub_14187e690
 *   0x1417e3f26 sub_141857650
 *   0x1417e3f31 (indirect)
 *   0x1417e3f4b sub_1418579c0
 *   0x1417e3f56 sub_1417734d0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e3da0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091f08; /* likely: a class, its layout is in types.h; fields used here: f0x177_8 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x280_64, f0x2b8_32, f0x2bc_32, f0x2c0_32, f0x4c0_64, f0x550_32, f0x554_32, f0x558_32, f0x55c_32 */

struct s_1418049d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e3da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[16];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[64];
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e3da0_32) == 560, "");

struct s_14187e690_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e3da0 sub_1417e3da0 (460 bytes)
// likely: that there is no result (heuristic)
void sub_1417e3da0(struct class_14207d4d0 *this, struct class_142091f08 *a2, uint8_t a3)
{
    void *v1, *v24;
    uint32_t v2;
    bool v3;
    int32_t v4, v5, v6, v7, v8, v9, v11, v13, v15, v17, v18, v20, v22, v23;
    uint64_t v10, v12, v16, v19, v21;
    struct s_1417e3da0_32 *v14;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)this + 664;
    sub_141773420(v1);
    v2 = (uint32_t)(this->vt->vf18(this) /* likely */ + 1);
    sub_1418049d0(this->f0x280_64, v2);
    v3 = a3 == 0;
    if (v3) {
        v4 = this->f0x550_32 + 1;
        this->f0x550_32 = v4;
        do {
            v5 = this->f0x554_32;
            v6 = this->f0x554_32;
            this->f0x554_32 = v5 == v6 ? (v4 > v5 ? v4 : v5) : v6;
        } while (v5 != v6);
        this->f0x2bc_32 = this->f0x2bc_32 + 1;
    } else {
        v7 = this->f0x558_32 + 1;
        this->f0x558_32 = v7;
        do {
            v8 = this->f0x55c_32;
            v9 = this->f0x55c_32;
            this->f0x55c_32 = v8 == v9 ? (v7 > v8 ? v7 : v8) : v9;
        } while (v8 != v9);
        this->f0x2c0_32 = this->f0x2c0_32 + 1;
    }
    v10 = this->f0x4c0_64 + 456;
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    v11 = *(uint32_u *)v10;
    v12 = this->f0x4c0_64 + 460;
    v13 = *(uint32_u *)v12;
    *(uint32_u *)v12 = v11 < v13 ? v13 : v11;
    v14 = (struct s_1417e3da0_32 *)this->f0x4c0_64;
    if (v3) {
        v14->f0x1e0_32 = v14->f0x1e0_32 + 1;
        v15 = v14->f0x1e0_32;
        v16 = this->f0x4c0_64 + 484;
        v17 = *(uint32_u *)v16;
        v18 = v15 < v17 ? v17 : v15;
        *(uint32_u *)v16 = v18;
        v19 = (uint32_t)v18;
    } else {
        v14->f0x228_32 = v14->f0x228_32 + 1;
        v20 = v14->f0x228_32;
        v21 = this->f0x4c0_64 + 556;
        v22 = *(uint32_u *)v21;
        v23 = v20 < v22 ? v22 : v20;
        *(uint32_u *)v21 = v23;
        v19 = (uint32_t)v23;
    }
    if ((uint32_t)this->vt->vf5(this, v19) /* likely */ != 4) {
        if ((uint32_t)this->vt->vf5(this) /* likely */ != 5) {
            sub_14187e690(this->f0x258_64, a2);
        }
    }
    this->f0x2b8_32 = this->f0x2b8_32 + 1;
    a2->f0x177_8 = a3;
    v24 = (void *)a2 + 312;
    sub_141857650(v24, 1);
    if (!((a2->vt->vf21__purecall(a2) /* likely */ >> 14) & 1)) {
        sub_1418579c0((void *)this + 608, v24);
    }
    sub_1417734d0(v1);
    return;
}
