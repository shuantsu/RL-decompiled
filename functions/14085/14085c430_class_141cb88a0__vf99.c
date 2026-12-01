/* class_141cb88a0::vf99 @ 0x14085c430
 * name: class_141cb88a0::vf99 (vtable); C name class_141cb88a0__vf99
 * 680 bytes, 50 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085c463 sub_14094d1d0
 *   0x14085c488 sub_140877290
 *   0x14085c495 sub_1406ce4c0
 *   0x14085c4c9 sub_1406cdfc0
 *   0x14085c4de sub_140872ac0
 *   0x14085c522 (indirect)
 *   0x14085c545 (indirect)
 *   0x14085c572 sub_1403c4d50
 *   0x14085c597 sub_1403ab3f0
 *   0x14085c5c3 sub_140396550
 *   0x14085c5d6 sub_140324820
 *   0x14085c5ec sub_140324820
 *   0x14085c5f7 sub_140877290
 *   0x14085c604 sub_1406ce4c0
 *   0x14085c63b sub_1403c4d50
 *   0x14085c659 sub_1403ab3f0
 *   0x14085c678 sub_140893880
 *   0x14085c68b sub_140324820
 *   0x14085c6a1 sub_140324820
 *   0x14085c6b4 sub_140324820
 * structure: 27 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3e90 u"%s failed to find target event: %s"
 *   0x141cb3ee0 u"%s failed to find target event: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cb88a0 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cb88a0 vtable_141cb88a0 [code]
 * interface:
 *   signature: void class_141cb88a0__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb88a0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x160_64, f0x168_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14085c430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085c430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c430_32) == 136, "");

struct s_14085c430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[360];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[15];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c430_33) == 392, "");

struct s_14085c430_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c430_34) == 12, "");

struct s_14085c430_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c430_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14085c430_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c430_36) == 12, "");

struct s_14085c430_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c430_37) == 12, "");

// 0x14085c430 class_141cb88a0__vf99 (680 bytes)
// likely: that there is no result (heuristic)
void class_141cb88a0__vf99(struct class_141cb88a0 *this)
{
    struct s_14094d1d0_0 *v1;
    uint64_t v2, v4, v7, v9, v15, v17, v18, v19, v21, v24, v26, v27, v28;
    struct class_141cb88a0 *v3, *v20;
    struct s_14085c430_32 *v5, *v22;
    int32_t v6, v10, v13;
    void *v8;
    uint32_t v11;
    struct s_14085c430_33 *v12;
    struct s_14085c430_34 *v14;
    struct s_14085c430_35 *v16;
    struct s_14085c430_36 *v23;
    struct s_14085c430_37 *v25;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14094d1d0(v1, 0);
    }
    if (this->f0x160_64 == 0) {
        this->f0x160_64 = v2;
    }
    v3 = (struct class_141cb88a0 *)sub_140877290(this);
    if (v3 == NULL) {
        v4 = sub_1406ce4c0();
        if (v4 == 0) {
            v3 = this;
        } else {
            v5 = (struct s_14085c430_32 *)this->f0x50_64;
            while (v5 != NULL) {
                if ((uint64_t)v5 == v4) {
                    v3 = this;
                    goto L_b12;
                }
                v5 = (struct s_14085c430_32 *)v5->f0x80_64;
            }
            v3 = NULL;
        }
    }
L_b12:
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    sub_140872ac0(v3, sub_1406cdfc0(), &local_58, 1);
    v6 = *(uint32_u *)local_50;
    if (v6 >= 1) {
        v7 = 0;
        v8 = (void *)local_58;
        v9 = (uint32_t)v6;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v8 + v7);
            if (v12 == NULL) goto continue_b18;
            if (v12->f0x180_64 != this->f0x168_64) goto continue_b18;
            if ((v12->f0x170_8 & 1) == 0) {
                v11 = 1;
            } else {
                VCALL(v12, 97)(v12, v9) /* likely */;
                VCALL(v12, 105)(v12, v2, this->f0x160_64, 0, 0, 0) /* likely */;
                v9 = *(uint32_u *)local_50;
                v8 = (void *)local_58;
                v11 = 1;
            }
        continue_b18:
            v13 = v10 + 1;
            v7 = v7 + 8;
            v10 = v13;
        } while (v10 < (int32_t)v9);
        if (v11 != 0) goto L_b47;
    }
    v14 = (struct s_14085c430_34 *)sub_1403c4d50((void *)this + 360, &local_38);
    if (v14->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = v14->f0x0_64;
    }
    v16 = (struct s_14085c430_35 *)sub_1403ab3f0(this, &local_48, 0);
    if (v16->f0x8_32 == 0) {
        v17 = (uint64_t)&g_141a682c0;
    } else {
        v17 = v16->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s failed to find target event: %s", v17, v15) /* likely */;
    local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v19 = local_38;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    v20 = (struct class_141cb88a0 *)sub_140877290(this);
    if (v20 == NULL) {
        v21 = sub_1406ce4c0();
        if (v21 == 0) {
            v20 = this;
        } else {
            v22 = (struct s_14085c430_32 *)this->f0x50_64;
            while (v22 != NULL) {
                if ((uint64_t)v22 == v21) {
                    v20 = this;
                    goto L_b37;
                }
                v22 = (struct s_14085c430_32 *)v22->f0x80_64;
            }
            v20 = NULL;
        }
    }
L_b37:
    v23 = (struct s_14085c430_36 *)sub_1403c4d50((void *)this + 360, &local_38);
    if (v23->f0x8_32 == 0) {
        v24 = (uint64_t)&g_141a682c0;
    } else {
        v24 = v23->f0x0_64;
    }
    v25 = (struct s_14085c430_37 *)sub_1403ab3f0(this, &local_48, 0);
    if (v25->f0x8_32 == 0) {
        v26 = (uint64_t)&g_141a682c0;
    } else {
        v26 = v25->f0x0_64;
    }
    sub_140893880(v20, u"%s failed to find target event: %s", v26, v24) /* likely */;
    local_40 = 0;
    v27 = local_48;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v28 = local_38;
    if (v28 == 0) {
        v8 = (void *)local_58;
    } else {
        sub_140324820(v28) /* likely */;
        v8 = (void *)local_58;
    }
L_b47:
    *(uint64_u *)local_50 = 0;
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
