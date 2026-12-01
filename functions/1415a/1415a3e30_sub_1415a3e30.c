/* sub_1415a3e30 @ 0x1415a3e30
 * 411 bytes, 9 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a3e66 sub_1413cb900
 *   0x1415a3e71 sub_1413cdd60
 *   0x1415a3ed0 (indirect)
 *   0x1415a3ed9 (indirect)
 *   0x1415a3ee8 (indirect)
 *   0x1415a3ef1 (indirect)
 *   0x1415a3f31 (indirect)
 *   0x1415a3f43 (indirect)
 *   0x1415a3f92 (indirect)
 *   0x1415a3fa4 (indirect)
 *   0x1415a3fae __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415a3e30(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a3e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a3e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3e30_0) == 104, "");

struct s_1415a3e30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415a3e30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3e30_2) == 72, "");

struct s_1415a3e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_1415a3e30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3e30_32) == 80, "");

struct s_1415a3e30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3e30_33) == 8, "");

struct s_1415a3e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3e30_34) == 12, "");

// 0x1415a3e30 sub_1415a3e30 (411 bytes)
// likely: that there is no result (heuristic)
void sub_1415a3e30(struct s_1415a3e30_0 *a1, uint64_t a2, struct s_1415a3e30_2 *a3)
{
    struct s_1415a3e30_32 *v1, *v2, *v12, *v14;
    struct s_1415a3e30_34 *v3;
    uint64_t v4, v7, v10;
    struct s_1415a3e30_33 *v5, *v8, *v11, *v13;
    void *v6, *v9;
    uint64_t local_98;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (struct s_1415a3e30_32 *)a1->f0x60_64;
    sub_1413cdd60(v1, sub_1413cb900(a3->f0x40_64));
    v2 = (struct s_1415a3e30_32 *)a1->f0x60_64;
    v3 = (struct s_1415a3e30_34 *)v2->f0x48_64;
    if (v3 != NULL) {
        v4 = (uint64_t)v3 & 0xfffffffffffff000;
        v3 = *(ptr_u *)(*(uint64_u *)(v4 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v3 - v4 - 56) / 56) << 3) + 40);
        if (((uint8_t)(v3->f0xa_16 >> 9) & 1) != 0) {
            v5 = (struct s_1415a3e30_33 *)a3->f0x40_64;
            v6 = (void *)v2->f0x0_64;
            v7 = VCALL(v5, 4)(v5, v3) /* likely */;
            VTCALL(v6, 5)(v2, v7) /* likely */;
            goto L_b4;
        }
    }
    v8 = (struct s_1415a3e30_33 *)a3->f0x40_64;
    v9 = (void *)v2->f0x0_64;
    v10 = VCALL(v8, 2)(v8, v3) /* likely */;
    VTCALL(v9, 3)(v2, v10) /* likely */;
L_b4:
    v11 = (struct s_1415a3e30_33 *)a3->f0x40_64;
    local_98 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_70 = 0;
    local_80 = 0;
    local_78 = 0;
    *(uint32_u *)&local_88[4] = 0x3f800000;
    *(uint32_u *)local_70 = 0x3f800000;
    if ((uint8_t)VCALL(v11, 9)(v11, &local_98, 0, __noarg, 0x3f800000, 0) /* likely */ != 0) {
        v12 = (struct s_1415a3e30_32 *)a1->f0x60_64;
        VCALL(v12, 10)(v12, &local_98) /* likely */;
    }
    v13 = (struct s_1415a3e30_33 *)a3->f0x40_64;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)local_30 = 0;
    local_60 = 0;
    local_50 = 0;
    local_48 = 0;
    local_38 = 0;
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_58[4] = 0x3f800000;
    *(uint32_u *)local_40 = 0x3f800000;
    *(uint32_u *)&local_30[4] = 0x3f800000;
    if ((uint8_t)VCALL(v13, 6)(v13, local_68, 0) /* likely */ != 0) {
        v14 = (struct s_1415a3e30_32 *)a1->f0x60_64;
        VCALL(v14, 7)(v14, local_68) /* likely */;
    }
    return;
}
