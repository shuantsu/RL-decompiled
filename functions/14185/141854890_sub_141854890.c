/* sub_141854890 @ 0x141854890
 * 1005 bytes, 32 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418548c9 (indirect)
 *   0x1418548d2 (indirect)
 *   0x14185490f (indirect)
 *   0x141854932 sub_140dd6340
 *   0x14185494c (indirect)
 *   0x141854967 (indirect)
 *   0x141854980 (indirect)
 *   0x1418549a5 sub_1417755a0
 *   0x1418549bf (indirect)
 *   0x1418549e7 (indirect)
 *   0x141854a03 (indirect)
 *   0x141854a2b (indirect)
 *   0x141854a47 (indirect)
 *   0x141854a6f (indirect)
 *   0x141854a8b (indirect)
 *   0x141854aac (indirect)
 *   0x141854ad6 (indirect)
 *   0x141854afe (indirect)
 *   0x141854b1a (indirect)
 *   0x141854b42 (indirect)
 *   0x141854b64 (indirect)
 *   0x141854b8c (indirect)
 *   0x141854ba8 (indirect)
 *   0x141854bd0 (indirect)
 *   0x141854bec (indirect)
 *   0x141854c14 (indirect)
 *   0x141854c37 (indirect)
 *   0x141854c5f (indirect)
 *   0x141854c6d __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x14207bd5c "Flags"
 *   0x14208bf48 "Restitution"
 *   0x142090270 "Dynamic Friction"
 *   0x1420902a8 "Static Friction"
 *   0x1420902f8 "Dynamic Friction V"
 *   0x142090330 "Static Friction V"
 *   0x142090368 "Direction of Anisotropy"
 *   0x1420903c0 "Friction Combine Mode"
 *   0x142090400 "Restitution Combine Mode"
 *   0x142090420 "%d - NxMaterial"
 *   0x142090430 "Material Index"
 * globals:
 *   0x1423ad110 g_1423ad110 arg
 *   0x1423ad140 g_1423ad140 read 4
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141854890(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141854890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_0) == 50, "");

struct s_141854890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_32) == 40, "");

struct s_141854890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_33) == 40, "");

struct s_141854890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_34) == 40, "");

struct s_1417755a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141854890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_35) == 40, "");

struct s_141854890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_36) == 40, "");

struct s_141854890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_37) == 40, "");

struct s_141854890_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_38) == 40, "");

struct s_141854890_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_39) == 40, "");

struct s_141854890_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_40) == 40, "");

struct s_141854890_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_41) == 40, "");

struct s_141854890_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_42) == 40, "");

struct s_141854890_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_43) == 40, "");

struct s_141854890_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854890_44) == 40, "");

// 0x141854890 sub_141854890 (1005 bytes)
// likely: that there is no result (heuristic)
void sub_141854890(struct s_141854890_0 *a1, uint8_t a2)
{
    struct s_141854890_32 *v1;
    void *v2, *v3, *v5, *v9, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28;
    struct s_141854890_33 *v4;
    struct s_141854890_34 *v6;
    struct s_1417755a0_0 *v7;
    struct s_141854890_35 *v8;
    uint64_t v10;
    struct s_141854890_36 *v11;
    struct s_141854890_37 *v13;
    struct s_141854890_38 *v15;
    struct s_141854890_39 *v17;
    struct s_141854890_40 *v19;
    struct s_141854890_41 *v21;
    struct s_141854890_42 *v23;
    struct s_141854890_43 *v25;
    struct s_141854890_44 *v27;
    uint32_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[8];
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    v3 = (void *)a1->f0x28_64;
    *(uint64_u *)local_60 = 0;
    *(uint128_u *)local_80 = 0;
    local_58 = 0;
    *(uint64_u *)local_70 = 0x3f80000000000000;
    *(uint64_u *)&local_70[8] = 0;
    local_50 = 0;
    VCALL(v3, 2)(v3, local_80) /* likely */;
    if (a2 != 0) {
        sub_140dd6340(local_48, "%d - NxMaterial", a1->f0x30_16) /* likely */;
        v4 = *(ptr_u *)&g_1425578c8;
        if (v4 == NULL) {
            __trap("bp");
        }
        v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
        VCALL(v5, 5)(v5, a1, 0, local_48, 1) /* likely */;
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (struct s_1417755a0_0 *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        sub_1417755a0(v7, "Flags", a1, &g_1423ad110, *(uint32_u *)&g_1423ad140, 1);
    }
    v8 = *(ptr_u *)&g_1425578c8;
    if (v8 == NULL) {
        __trap("bp");
    }
    v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
    v10 = a2;
    VCALL(v9, 16)(v9, &local_70[4], a1, v10, "Direction of Anisotropy", 1) /* likely */;
    v11 = *(ptr_u *)&g_1425578c8;
    if (v11 == NULL) {
        __trap("bp");
    }
    v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
    VCALL(v12, 18)(v12, local_80, a1, v10, "Dynamic Friction", 1) /* likely */;
    v13 = *(ptr_u *)&g_1425578c8;
    if (v13 == NULL) {
        __trap("bp");
    }
    v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
    VCALL(v14, 18)(v14, &local_80[12], a1, v10, "Dynamic Friction V", 1) /* likely */;
    v15 = *(ptr_u *)&g_1425578c8;
    if (v15 == NULL) {
        __trap("bp");
    }
    v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
    VCALL(v16, 17)(v16, local_60, a1, v10, "Flags", 1) /* likely */;
    v17 = *(ptr_u *)&g_1425578c8;
    local_88 = *(uint32_u *)&local_60[4];
    if (v17 == NULL) {
        __trap("bp");
    }
    v18 = (void *)VCALL(&v17->f0x20_64, 6)((void *)v17 + 32) /* likely */;
    VCALL(v18, 17)(v18, &local_88, a1, v10, "Friction Combine Mode", 1) /* likely */;
    v19 = *(ptr_u *)&g_1425578c8;
    if (v19 == NULL) {
        __trap("bp");
    }
    v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
    VCALL(v20, 18)(v20, &local_80[8], a1, v10, "Restitution", 1) /* likely */;
    v21 = *(ptr_u *)&g_1425578c8;
    local_88 = local_58;
    if (v21 == NULL) {
        __trap("bp");
    }
    v22 = (void *)VCALL(&v21->f0x20_64, 6)((void *)v21 + 32) /* likely */;
    VCALL(v22, 17)(v22, &local_88, a1, v10, "Restitution Combine Mode", 1) /* likely */;
    v23 = *(ptr_u *)&g_1425578c8;
    if (v23 == NULL) {
        __trap("bp");
    }
    v24 = (void *)VCALL(&v23->f0x20_64, 6)((void *)v23 + 32) /* likely */;
    VCALL(v24, 18)(v24, &local_80[4], a1, v10, "Static Friction", 1) /* likely */;
    v25 = *(ptr_u *)&g_1425578c8;
    if (v25 == NULL) {
        __trap("bp");
    }
    v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32) /* likely */;
    VCALL(v26, 18)(v26, local_70, a1, v10, "Static Friction V", 1) /* likely */;
    v27 = *(ptr_u *)&g_1425578c8;
    local_88 = a1->f0x30_16;
    if (v27 == NULL) {
        __trap("bp");
    }
    v28 = (void *)VCALL(&v27->f0x20_64, 6)((void *)v27 + 32) /* likely */;
    VCALL(v28, 17)(v28, &local_88, a1, v10, "Material Index", 1) /* likely */;
    return;
}
