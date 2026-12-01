/* sub_1409590c0 @ 0x1409590c0
 * 2498 bytes, 126 blocks, 622 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140959110 sub_1402ef3a0
 *   0x140959133 sub_140324820
 *   0x140959168 sub_140324820
 *   0x14095918c sub_1402ef3a0
 *   0x1409591ac sub_140324820
 *   0x1409591e1 sub_140324820
 *   0x140959205 sub_1402ef3a0
 *   0x14095922c sub_140324c10
 *   0x140959248 memcpy (import)
 *   0x14095925c sub_140393430
 *   0x14095927c sub_140324820
 *   0x1409592b1 sub_140324820
 *   0x1409592c7 sub_140324820
 *   0x1409592dd sub_140324820
 *   0x140959301 sub_1402ef3a0
 *   0x140959328 sub_140324c10
 *   0x140959344 memcpy (import)
 *   0x140959358 sub_140393430
 *   0x140959378 sub_140324820
 *   0x1409593ad sub_140324820
 *   0x1409593c3 sub_140324820
 *   0x1409593d9 sub_140324820
 *   0x1409593fd sub_1402ef3a0
 *   0x140959424 sub_140324c10
 *   0x140959440 memcpy (import)
 *   0x140959454 sub_140393430
 *   0x140959474 sub_140324820
 *   0x1409594a9 sub_140324820
 *   0x1409594bf sub_140324820
 *   0x1409594d5 sub_140324820
 *   0x1409594f9 sub_1402ef3a0
 *   0x140959521 sub_140324c10
 *   0x14095953d memcpy (import)
 *   0x14095954f sub_140324820
 *   0x140959574 sub_140324820
 *   0x140959598 sub_1402ef3a0
 *   0x1409595bf sub_140324c10
 *   0x1409595db memcpy (import)
 *   0x1409595ef sub_140393430
 *   0x14095960f sub_140324820
 *   0x140959644 sub_140324820
 *   0x14095965a sub_140324820
 *   0x140959670 sub_140324820
 *   0x140959694 sub_1402ef3a0
 *   0x1409596b4 sub_140324820
 *   0x1409596e9 sub_140324820
 *   0x14095970d sub_1402ef3a0
 *   0x14095972d sub_140324820
 *   0x140959762 sub_140324820
 *   0x140959786 sub_1402ef3a0
 *   0x1409597a6 sub_140324820
 *   0x1409597db sub_140324820
 *   0x1409597ff sub_1402ef3a0
 *   0x14095981f sub_140324820
 *   0x140959854 sub_140324820
 *   0x140959878 sub_1402ef3a0
 *   0x140959898 sub_140324820
 *   0x1409598cd sub_140324820
 *   0x1409598db sub_14039caf0
 *   0x1409598f4 sub_140397080
 *   0x14095991b sub_1402ef3a0
 *   0x140959935 sub_140324820
 *   0x140959961 sub_140324820
 *   0x14095997a _wtoi (import)
 *   0x14095998e sub_14039caf0
 *   0x1409599a7 sub_140397080
 *   0x1409599ce sub_1402ef3a0
 *   0x1409599e8 sub_140324820
 *   0x140959a14 sub_140324820
 *   0x140959a26 _wtoi (import)
 *   0x140959a49 sub_140324820
 *   0x140959a5f sub_140324820
 * structure: 64 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce94a0 u"Protocol"
 *   0x141ce94b8 u"URL"
 *   0x141ce94c0 u"Name"
 *   0x141ce94d0 u"URL"
 *   0x141ce94d8 u"Map"
 *   0x141ce94e0 u"URL"
 *   0x141ce94e8 u"EntryMap"
 *   0x141ce9500 u"URL"
 *   0x141ce9508 u"LocalMap"
 *   0x141ce9520 u"URL"
 *   0x141ce9528 u"LocalOptions"
 *   0x141ce9548 u"URL"
 *   0x141ce9550 u"TransitionMap"
 *   0x141ce9570 u"URL"
 *   0x141ce9578 u"Host"
 *   0x141ce9588 u"URL"
 *   (14 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424ffca4 g_1424ffca4 write 4
 *   0x1424ffca8 g_1424ffca8 write 4
 *   0x1424ffcac g_1424ffcac write 4
 *   0x1424ffcd0 g_1424ffcd0 read|write|addr 8
 *   0x1424ffcd8 g_1424ffcd8 write 4
 *   0x1424ffcdc g_1424ffcdc write 4
 *   0x1424ffce0 g_1424ffce0 read|write|addr 8
 *   0x1424ffce8 g_1424ffce8 write 4
 *   0x1424ffcec g_1424ffcec write 4
 *   0x1424ffcf0 g_1424ffcf0 read|write|addr 8
 *   0x1424ffcf8 g_1424ffcf8 write 4
 *   0x1424ffcfc g_1424ffcfc write 4
 *   (27 more)
 * interface:
 *   signature: void sub_1409590c0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1409590c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_32) == 16, "");

struct s_1409590c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_33) == 16, "");

struct s_1409590c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_34) == 12, "");

struct s_1409590c0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_35) == 16, "");

struct s_1409590c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_36) == 12, "");

struct s_1409590c0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_37) == 16, "");

struct s_1409590c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_38) == 12, "");

struct s_1409590c0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_39) == 16, "");

struct s_1409590c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_40) == 12, "");

struct s_1409590c0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_41) == 12, "");

struct s_1409590c0_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_42) == 16, "");

struct s_1409590c0_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_43) == 16, "");

struct s_1409590c0_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_44) == 16, "");

struct s_1409590c0_45 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_45) == 16, "");

struct s_1409590c0_46 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_46) == 16, "");

struct s_1409590c0_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_47) == 16, "");

struct s_1409590c0_48 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_48) == 16, "");

struct s_1409590c0_49 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409590c0_49) == 16, "");

// 0x1409590c0 sub_1409590c0 (2498 bytes)
// likely: that there is no result (heuristic)
void sub_1409590c0(void)
{
    struct s_1409590c0_32 *v1;
    uint64_t v2, v3, v5, v6, v10, v12, v13, v14, v15, v19, v21, v22, v23, v24, v28, v30, v31, v32, v33,
        v36, v37, v38, v42, v44, v45, v46, v47, v49, v50, v52, v53, v55, v56, v58, v59, v61, v62, v64,
        v65, v67, v68, v69, v70;
    struct s_1409590c0_33 *v4;
    struct s_1409590c0_34 *v7;
    int32_t v8, v9, v17, v18, v26, v27, v35, v40, v41;
    struct s_1409590c0_35 *v11;
    struct s_1409590c0_36 *v16;
    struct s_1409590c0_37 *v20;
    struct s_1409590c0_38 *v25;
    struct s_1409590c0_39 *v29;
    struct s_1409590c0_40 *v34;
    struct s_1409590c0_41 *v39;
    struct s_1409590c0_42 *v43;
    struct s_1409590c0_43 *v48;
    struct s_1409590c0_44 *v51;
    struct s_1409590c0_45 *v54;
    struct s_1409590c0_46 *v57;
    struct s_1409590c0_47 *v60;
    struct s_1409590c0_48 *v63;
    struct s_1409590c0_49 *v66;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return;
    }
    v1 = (struct s_1409590c0_32 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_38, u"URL", u"Protocol", &g_1423b9700);
    if ((void *)v1 != &g_1424ffcd0) {
        v2 = *(uint64_u *)&g_1424ffcd0;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        *(uint64_u *)&g_1424ffcd0 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffcd8 = v1->f0x8_32;
        *(uint32_u *)&g_1424ffcdc = v1->f0xc_32;
        v1->f0x8_64 = 0;
    }
    local_30 = 0;
    v3 = local_38;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = (struct s_1409590c0_33 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_38, u"URL", u"Name", &g_1423b9700);
    if ((void *)v4 != &g_1424ffce0) {
        v5 = *(uint64_u *)&g_1424ffce0;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        *(uint64_u *)&g_1424ffce0 = v4->f0x0_64;
        v4->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffce8 = v4->f0x8_32;
        *(uint32_u *)&g_1424ffcec = v4->f0xc_32;
        v4->f0x8_64 = 0;
    }
    local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (struct s_1409590c0_34 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"Map", &g_1423b9700);
    v8 = v7->f0x8_32;
    local_48 = 0;
    *(uint32_u *)local_40 = v8;
    *(uint32_u *)&local_40[4] = v8;
    if (v8 < 1) {
        v9 = v8;
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_48 = v10;
        v9 = *(uint32_u *)local_40;
    }
    if (v9 != 0) {
        memcpy(v10, v7->f0x0_64, (int64_t)v9 << 1) /* likely */;
    }
    v11 = (struct s_1409590c0_35 *)sub_140393430(&local_48, &local_38, 1);
    if ((void *)v11 != &g_1424ffcf0) {
        v12 = *(uint64_u *)&g_1424ffcf0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        *(uint64_u *)&g_1424ffcf0 = v11->f0x0_64;
        v11->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffcf8 = v11->f0x8_32;
        *(uint32_u *)&g_1424ffcfc = v11->f0xc_32;
        v11->f0x8_64 = 0;
    }
    local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v14 = local_48;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = (struct s_1409590c0_36 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"EntryMap", &g_1423b9700);
    v17 = v16->f0x8_32;
    local_48 = 0;
    *(uint32_u *)local_40 = v17;
    *(uint32_u *)&local_40[4] = v17;
    if (v17 < 1) {
        v18 = v17;
        v19 = 0;
    } else {
        v19 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
        local_48 = v19;
        v18 = *(uint32_u *)local_40;
    }
    if (v18 != 0) {
        memcpy(v19, v16->f0x0_64, (int64_t)v18 << 1) /* likely */;
    }
    v20 = (struct s_1409590c0_37 *)sub_140393430(&local_48, &local_38, 1);
    if ((void *)v20 != &g_1424ffd00) {
        v21 = *(uint64_u *)&g_1424ffd00;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        *(uint64_u *)&g_1424ffd00 = v20->f0x0_64;
        v20->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffd08 = v20->f0x8_32;
        *(uint32_u *)&g_1424ffd0c = v20->f0xc_32;
        v20->f0x8_64 = 0;
    }
    local_30 = 0;
    v22 = local_38;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v23 = local_48;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v24 = local_28;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    v25 = (struct s_1409590c0_38 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"LocalMap", &g_1423b9700);
    v26 = v25->f0x8_32;
    local_48 = 0;
    *(uint32_u *)local_40 = v26;
    *(uint32_u *)&local_40[4] = v26;
    if (v26 < 1) {
        v27 = v26;
        v28 = 0;
    } else {
        v28 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
        local_48 = v28;
        v27 = *(uint32_u *)local_40;
    }
    if (v27 != 0) {
        memcpy(v28, v25->f0x0_64, (int64_t)v27 << 1) /* likely */;
    }
    v29 = (struct s_1409590c0_39 *)sub_140393430(&local_48, &local_38, 1);
    if ((void *)v29 != &g_1424ffd10) {
        v30 = *(uint64_u *)&g_1424ffd10;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        *(uint64_u *)&g_1424ffd10 = v29->f0x0_64;
        v29->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffd18 = v29->f0x8_32;
        *(uint32_u *)&g_1424ffd1c = v29->f0xc_32;
        v29->f0x8_64 = 0;
    }
    local_30 = 0;
    v31 = local_38;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v32 = local_48;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v33 = local_28;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    v34 = (struct s_1409590c0_40 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_38, u"URL", u"LocalOptions", &g_1423b9700);
    v35 = v34->f0x8_32;
    local_28 = 0;
    *(uint32_u *)local_20 = v35;
    *(uint32_u *)&local_20[4] = v35;
    if (v35 < 1) {
        v36 = 0;
    } else {
        v36 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
        local_28 = v36;
    }
    if (v35 != 0) {
        memcpy(v36, v34->f0x0_64, (int64_t)v35 << 1) /* likely */;
    }
    v37 = *(uint64_u *)&g_1424ffd20;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    *(uint64_u *)&g_1424ffd20 = v36;
    *(uint32_u *)&g_1424ffd28 = v35;
    *(uint32_u *)&g_1424ffd2c = v35;
    local_30 = 0;
    v38 = local_38;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
    }
    v39 = (struct s_1409590c0_41 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"TransitionMap", &g_1423b9700);
    v40 = v39->f0x8_32;
    local_48 = 0;
    *(uint32_u *)local_40 = v40;
    *(uint32_u *)&local_40[4] = v40;
    if (v40 < 1) {
        v41 = v40;
        v42 = 0;
    } else {
        v42 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
        local_48 = v42;
        v41 = *(uint32_u *)local_40;
    }
    if (v41 != 0) {
        memcpy(v42, v39->f0x0_64, (int64_t)v41 << 1) /* likely */;
    }
    v43 = (struct s_1409590c0_42 *)sub_140393430(&local_48, &local_38, 1);
    if ((void *)v43 != &g_1424ffd30) {
        v44 = *(uint64_u *)&g_1424ffd30;
        if (v44 != 0) {
            sub_140324820(v44) /* likely */;
        }
        *(uint64_u *)&g_1424ffd30 = v43->f0x0_64;
        v43->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffd38 = v43->f0x8_32;
        *(uint32_u *)&g_1424ffd3c = v43->f0xc_32;
        v43->f0x8_64 = 0;
    }
    local_30 = 0;
    v45 = local_38;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v46 = local_48;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v47 = local_28;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
    }
    v48 = (struct s_1409590c0_43 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"Host", &g_1423b9700);
    if ((void *)v48 != &g_1424ffd40) {
        v49 = *(uint64_u *)&g_1424ffd40;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
        *(uint64_u *)&g_1424ffd40 = v48->f0x0_64;
        v48->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffd48 = v48->f0x8_32;
        *(uint32_u *)&g_1424ffd4c = v48->f0xc_32;
        v48->f0x8_64 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v50 = local_28;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
    }
    v51 = (struct s_1409590c0_44 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"Portal", &g_1423b9700);
    if ((void *)v51 != &g_1424ffd50) {
        v52 = *(uint64_u *)&g_1424ffd50;
        if (v52 != 0) {
            sub_140324820(v52) /* likely */;
        }
        *(uint64_u *)&g_1424ffd50 = v51->f0x0_64;
        v51->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffd58 = v51->f0x8_32;
        *(uint32_u *)&g_1424ffd5c = v51->f0xc_32;
        v51->f0x8_64 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v53 = local_28;
    if (v53 != 0) {
        sub_140324820(v53) /* likely */;
    }
    v54 = (struct s_1409590c0_45 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"MapExt", &g_1423b9700);
    if ((void *)v54 != &g_1424ffd60) {
        v55 = *(uint64_u *)&g_1424ffd60;
        if (v55 != 0) {
            sub_140324820(v55) /* likely */;
        }
        *(uint64_u *)&g_1424ffd60 = v54->f0x0_64;
        v54->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffd68 = v54->f0x8_32;
        *(uint32_u *)&g_1424ffd6c = v54->f0xc_32;
        v54->f0x8_64 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v56 = local_28;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
    v57 = (struct s_1409590c0_46 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"SaveExt", &g_1423b9700);
    if ((void *)v57 != &g_1424ffd70) {
        v58 = *(uint64_u *)&g_1424ffd70;
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
        }
        *(uint64_u *)&g_1424ffd70 = v57->f0x0_64;
        v57->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffd78 = v57->f0x8_32;
        *(uint32_u *)&g_1424ffd7c = v57->f0xc_32;
        v57->f0x8_64 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v59 = local_28;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
    }
    v60 = (struct s_1409590c0_47 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"AdditionalMapExt", &g_1423b9700);
    if ((void *)v60 != &g_1424ffd80) {
        v61 = *(uint64_u *)&g_1424ffd80;
        if (v61 != 0) {
            sub_140324820(v61) /* likely */;
        }
        *(uint64_u *)&g_1424ffd80 = v60->f0x0_64;
        v60->f0x0_64 = 0;
        *(uint32_u *)&g_1424ffd88 = v60->f0x8_32;
        *(uint32_u *)&g_1424ffd8c = v60->f0xc_32;
        v60->f0x8_64 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v62 = local_28;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if ((uint32_t)sub_140397080(sub_14039caf0(), u"Port=", &local_58, 1) == 0) {
        v63 = (struct s_1409590c0_48 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"Port", &g_1423b9700);
        if ((void *)&local_58 != v63) {
            v64 = local_58;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
            }
            local_58 = v63->f0x0_64;
            v63->f0x0_64 = 0;
            *(uint32_u *)local_50 = v63->f0x8_32;
            *(uint32_u *)&local_50[4] = v63->f0xc_32;
            v63->f0x8_64 = 0;
        }
        *(uint64_u *)local_20 = 0;
        v65 = local_28;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
        }
    }
    *(uint32_u *)&g_1424ffca4 = (uint32_t)_wtoi(*(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if ((uint32_t)sub_140397080(sub_14039caf0(), u"PeerPort=", &local_68, 1) == 0) {
        v66 = (struct s_1409590c0_49 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_28, u"URL", u"PeerPort", &g_1423b9700);
        if ((void *)&local_68 != v66) {
            v67 = local_68;
            if (v67 != 0) {
                sub_140324820(v67) /* likely */;
            }
            local_68 = v66->f0x0_64;
            v66->f0x0_64 = 0;
            *(uint32_u *)local_60 = v66->f0x8_32;
            *(uint32_u *)&local_60[4] = v66->f0xc_32;
            v66->f0x8_64 = 0;
        }
        *(uint64_u *)local_20 = 0;
        v68 = local_28;
        if (v68 != 0) {
            sub_140324820(v68) /* likely */;
        }
    }
    *(uint32_u *)&g_1424ffca8 = (uint32_t)_wtoi(*(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint32_u *)&g_1424ffcac = 1;
    *(uint64_u *)local_60 = 0;
    v69 = local_68;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v70 = local_58;
    if (v70 != 0) {
        sub_140324820(v70) /* likely */;
    }
    return;
}
