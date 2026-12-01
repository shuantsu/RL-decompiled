/* sub_14095c7f0 @ 0x14095c7f0
 * 3443 bytes, 203 blocks, 836 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095c89a (indirect)
 *   0x14095c986 (indirect)
 *   0x14095c9aa (indirect)
 *   0x14095ca07 sub_14031d2a0
 *   0x14095ca58 (indirect)
 *   0x14095ca7f (indirect)
 *   0x14095caeb sub_140753a10
 *   0x14095cb27 sub_1403394e0
 *   0x14095cb33 sub_14033a5e0
 *   0x14095cb50 sub_1403bda10
 *   0x14095cb6b sub_1404633f0
 *   0x14095cb86 sub_1403bda10
 *   0x14095cbc9 sub_1403c4d50
 *   0x14095cc23 wcslen (import)
 *   0x14095cc52 sub_140324c10
 *   0x14095cc71 memcpy (import)
 *   0x14095cc91 sub_1403a6150
 *   0x14095ccac sub_1403394e0
 *   0x14095ccb8 sub_14033a5e0
 *   0x14095ccd7 sub_1403bda10
 *   0x14095ccfb sub_1403394e0
 *   0x14095cd07 sub_14033a5e0
 *   0x14095cd3c sub_1404633f0
 *   0x14095cd57 sub_1403bda10
 *   0x14095cd64 sub_1404633f0
 *   0x14095cda7 sub_140324820
 *   0x14095cdc1 sub_140324820
 *   0x14095cdfe sub_1403c4d50
 *   0x14095ce23 sub_1402d2f70
 *   0x14095ce45 sub_1402d7bd0
 *   0x14095ce6c sub_140324c10
 *   0x14095ce93 sub_1403a8790
 *   0x14095cec6 sub_1403b9c30
 *   0x14095cefa sub_1403ad960
 *   0x14095cf1a sub_1403ad960
 *   0x14095cf41 sub_1403963c0
 *   0x14095cf56 sub_140324820
 *   0x14095cf6c sub_140324820
 *   0x14095cfce sub_140324820
 *   0x14095d002 (indirect)
 *   0x14095d026 wcslen (import)
 *   0x14095d056 sub_140324c10
 *   0x14095d074 memcpy (import)
 *   0x14095d090 sub_14031dd10
 *   0x14095d0a7 sub_140324820
 *   0x14095d0c6 sub_140324820
 *   0x14095d0df sub_140324820
 *   0x14095d0f8 sub_1403c4d50
 *   0x14095d115 wcslen (import)
 *   0x14095d144 sub_140324c10
 *   0x14095d161 memcpy (import)
 *   0x14095d182 sub_14031dd10
 *   0x14095d19a sub_140324820
 *   0x14095d1b5 sub_140324820
 *   0x14095d1e3 sub_1403197c0
 *   0x14095d27d sub_140945ff0
 *   0x14095d28e sub_140955ba0
 *   0x14095d2d2 sub_1402d7bd0
 *   0x14095d2fa sub_140324c10
 *   0x14095d32d sub_140948500
 *   0x14095d3b1 memmove (import)
 *   0x14095d3d1 sub_1402d7bd0
 *   0x14095d403 sub_140324c10
 *   0x14095d4ad sub_140948600
 *   0x14095d4c9 sub_1406b8c00
 *   0x14095d4d5 sub_1406bc870
 *   0x14095d542 sub_1403197c0
 * structure: 111 ifs, 0 switches, 5 loops, 16 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ce98d8 u"TheWorld"
 *   0x141ce98f0 u"PIE: Copying PIE streaming level from %s to %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ceecf8 g_141ceecf8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1730 g_1423c1730 read 4
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffdb0 g_1424ffdb0 read|write 8
 *   0x1424ffdb8 g_1424ffdb8 read|write 4
 *   0x1424ffdbc g_1424ffdbc read|write 4
 * interface:
 *   signature: i64@rax sub_14095c7f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14095c7f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_1) == 12, "");

struct s_14095c7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[28];
    uint64_t f0x88_64; /* struct s_14095c7f0_32 * */
    uint8_t _pad_0x90[752];
    uint32_t f0x380_32;
    uint8_t _pad_0x384[28];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_0) == 932, "");

struct s_14095c7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_32) == 108, "");

struct s_14095c7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint32_t f0x48c_32;
    uint8_t _pad_0x490[192];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_33) == 1364, "");

struct s_14095c7f0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64;
            uint64_t f0x68_64; /* struct s_14095c7f0_35 * */
            uint8_t _pad_0x70[92];
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_34) == 208, "");

struct s_14095c7f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_35) == 1228, "");

struct s_14095c7f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_36) == 1105, "");

struct s_14095c7f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_37) == 972, "");

struct s_14095c7f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14095c7f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_38) == 144, "");

struct s_14095c7f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_39) == 104, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14095c7f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_40) == 144, "");

struct s_14095c7f0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_41) == 8, "");

struct s_14095c7f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14095c7f0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_42) == 136, "");

struct s_14095c7f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14095c7f0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_43) == 88, "");

struct s_14095c7f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14095c7f0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_44) == 136, "");

struct s_14095c7f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_45) == 12, "");

struct s_14095c7f0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_46) == 300, "");

struct s_14095c7f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_47) == 144, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_14095c7f0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_48) == 12, "");

struct s_14095c7f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_49) == 1105, "");

struct s_14095c7f0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14095c7f0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_50) == 144, "");

struct s_14095c7f0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_51) == 104, "");

struct s_14095c7f0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_52) == 1004, "");

struct s_14095c7f0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_53) == 1105, "");

struct s_14095c7f0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14095c7f0_55 * */
    uint8_t _pad_0x58[2564];
    uint32_t f0xa5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_54) == 2656, "");

struct s_14095c7f0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14095c7f0_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c7f0_55) == 136, "");

// 0x14095c7f0 sub_14095c7f0 (3443 bytes)
// likely: the result (heuristic)
uint64_t sub_14095c7f0(struct s_14095c7f0_0 *a1, struct s_14095c7f0_1 *a2)
{
    uint64_t r9; // = r9 at entry
    struct s_14095c7f0_32 *v1, *v93;
    uint64_t v2, v5, v13, v20, v32, v36, v37, v38, v39, v46, v50, v51, v52, v53, v60, v64, v67, v68, v69,
        v70, v73, v74, v75, v76, v77, v85, v86, v90, v91;
    struct s_14095c7f0_33 *v3;
    int32_t v4, v14, v16, v17, v18, v28, v31, v33, v34, v55, v57, v58, v81, v82, v83, v88, v89, v92;
    uint32_t v6, v10, v11, v12, v23, v26, v56, v63, v78, v79, v87, v96;
    struct s_14095c7f0_34 *v7;
    void *v8, *v21, *v24, *v30, *v35, *v40, *v42, *v44, *v59, *v61, *v62, *v66, *v72, *v84, *v94;
    struct s_14095c7f0_35 *v9;
    struct s_14095c7f0_37 *v15;
    uint16_t v19;
    int64_t v22, v41;
    struct s_14095c7f0_40 *v25;
    bool v27, v29;
    struct s_14095c7f0_42 *v43;
    struct s_14095c7f0_43 *v45;
    struct s_14095c7f0_44 *v47;
    struct s_14095c7f0_46 *v48;
    struct s_14095c7f0_47 *v49;
    struct s_14095c7f0_45 *v54;
    struct class_141b6a350 *v65;
    struct s_14095c7f0_48 *v71;
    uint8_t v80;
    struct s_14095c7f0_54 *v95;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_68;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a1->f0x3a0_32 != 0) {
        return (uint64_t)ret_addr;
    }
    v1 = (struct s_14095c7f0_32 *)a1->f0x88_64;
    v2 = v1->f0x60_64;
    v3 = *(ptr_u *)v2;
    local_b0 = (uint64_t)v3;
    local_1c4 = 0;
    a1->f0x68_32 = 0;
    shadow_3 = 0;
    if ((int32_t)v3->f0x488_32 < 1) {
        return (uint64_t)v1;
    }
    local_1a8 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        local_170 = v4;
        v1 = (struct s_14095c7f0_32 *)v3->f0x480_64;
        v7 = *(ptr_u *)((void *)v1 + (v5 << 3));
        if (v7 == NULL) goto continue_b187;
        if (*(uint32_u *)&g_1423c1724 != 0) {
            v8 = *(ptr_u *)&g_1424fb810;
            v1 = (struct s_14095c7f0_32 *)VCALL(v8, 94)(v8) /* likely */;
            a2 = (struct s_14095c7f0_1 *)shadow_1;
            if ((uint32_t)(uint64_t)v1 != 0 && (v7->f0xcc_8 & 8) == 0) {
                v2 = __clobbered_r8;
                r9 = __clobbered_r9;
                v6 = local_1c4;
                goto continue_b187;
            }
            v2 = __clobbered_r8;
            r9 = __clobbered_r9;
        }
        v9 = (struct s_14095c7f0_35 *)v7->f0x68_64;
        if (v9 == NULL || v9->f0x4c8_32 == 0) {
            shadow_2 = 0;
            if ((*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x40) != 0 || (v7->f0xcc_32 & 0x800) != 0) {
                v10 = 0;
                v11 = 0;
            } else {
                v10 = 1;
                v11 = 0;
            }
        } else {
            shadow_2 = 1;
            v10 = 1;
            v11 = 1;
        }
        v12 = v7->f0xcc_32;
        local_1c8 = v12;
        if (!((v12 >> 11) & 1)) {
            if (a2 == NULL) {
                local_118 = 0;
                local_110 = 0;
                if (v10 != 0) {
                    v10 = 1;
                } else if (*(uint32_u *)&g_1423c1728 == v10) {
                    v10 = 1;
                } else if ((uint32_t)VCALL(v7, 78)(v7, &local_118) /* likely */ == 0) {
                    v10 = 0;
                    v2 = __clobbered_r8;
                    r9 = __clobbered_r9;
                } else {
                    v2 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    v10 = 1;
                }
                if (v11 != 0) {
                    shadow_2 = 1;
                } else if (v10 == 0) {
                    shadow_2 = 0;
                } else if ((uint32_t)VCALL(v7, 79)(v7, &local_118) /* likely */ != 0) {
                    v2 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    shadow_2 = 1;
                } else {
                    v2 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    shadow_2 = 0;
                }
            } else if ((int32_t)a2->f0x8_32 >= 1) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = *(ptr_u *)(v13 + a2->f0x0_64);
                    local_128 = v15->f0x3c0_32;
                    local_124 = v15->f0x3c4_32;
                    local_120 = v15->f0x3c8_32;
                    if (v10 != 0) {
                        v10 = 1;
                    } else if (*(uint32_u *)&g_1423c1728 == v10) {
                        v10 = 1;
                    } else if ((uint32_t)VCALL(v7, 78)(v7, &local_128) /* likely */ == 0) {
                        v2 = __clobbered_r8;
                        r9 = __clobbered_r9;
                    } else {
                        v2 = __clobbered_r8;
                        r9 = __clobbered_r9;
                        v10 = 1;
                    }
                    if (v11 != 0) {
                        v11 = 1;
                    } else {
                        if (v10 != 0) {
                            if ((uint32_t)VCALL(v7, 79)(v7, &local_128) /* likely */ != 0) {
                                v2 = __clobbered_r8;
                                r9 = __clobbered_r9;
                                v11 = 1;
                                goto continue_b27;
                            }
                            v2 = __clobbered_r8;
                            r9 = __clobbered_r9;
                        }
                        v11 = 0;
                    }
                continue_b27:
                    v16 = v14 + 1;
                    a2 = (struct s_14095c7f0_1 *)shadow_1;
                    v13 = v13 + 8;
                    v14 = v16;
                } while (v14 < (int32_t)a2->f0x8_32);
                shadow_2 = v11;
            }
        }
        v17 = *(uint32_u *)&g_1424ffdb8;
        a1 = (struct s_14095c7f0_0 *)shadow_0;
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            v18 = a1->f0x380_32;
            if (v18 != 0) {
                if (v18 < 1) goto L_b46;
            } else if ((uint32_t)sub_14031d2a0() != 0) {
                if (*(float_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1360) > 1.0f) goto L_b46;
            }
        }
        if (v17 < 1) {
            local_1b0 = 1;
            goto L_b48;
        }
    L_b46:
        local_1b0 = 0;
        if ((v12 >> 9) & 1) {
            local_1b0 = 1;
        }
    L_b48:
        if (v10 != 0) {
            if (v17 >= 1) {
                if (v7->f0x68_64 != 0) goto L_b154;
                sub_140753a10(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 96), 0);
            }
            if (v7->f0x68_64 != 0) goto L_b154;
            a1->f0x68_32 = 1;
            if ((v7->f0xcc_8 & 2) != 0) {
                v19 = v12;
            } else {
                v20 = v7->f0x60_64;
                v21 = *(ptr_u *)&g_1423de380;
                if (v21 == NULL) {
                    *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                    sub_14033a5e0();
                    v21 = *(ptr_u *)&g_1423de380;
                }
                v22 = sub_1403bda10(v21, 0, v20, 0, 0, 0);
                if (v22 == 0) {
                    v23 = 1;
                } else {
                    local_108 = 747;
                    v24 = (void *)sub_1404633f0();
                    v25 = (struct s_14095c7f0_40 *)sub_1403bda10(v24, v22, local_108, 0, 0, 0);
                    if (v25 == NULL) {
                        v23 = 1;
                    } else {
                        v7->f0x68_64 = v25->f0x88_64;
                        v23 = 0;
                    }
                }
                if (*(uint32_u *)&g_1423c1730 != 0 && *(uint32_u *)&g_1423c1724 != 0) {
                    if (v23 == 0) goto L_b149;
                    sub_1403c4d50((void *)v7 + 96, &local_180);
                    v26 = *(uint32_u *)local_178;
                    v27 = v26 == 0;
                    v28 = v27 ? 0xfffffffa : v26 - 7;
                    v29 = v26 != 0;
                    v30 = (void *)(v29 ? local_180 : (uint64_t)&g_141a682c0);
                    v31 = v26 - 1;
                    if (v29) {
                        v32 = (uint32_t)v31;
                    } else {
                        v32 = 0;
                    }
                    v33 = v27 ? 0 : v31;
                    if (v28 > -1) {
                        v34 = v28 < v33 ? v28 : v33;
                    } else {
                        v34 = 0;
                    }
                    v35 = v30 + (((int32_t)v32 - (int64_t)v34) << 1);
                    if (v35 == NULL || *(uint16_u *)v35 == 0) {
                        v36 = 0;
                    } else {
                        v36 = (uint32_t)(wcslen(v35, (uint32_t)v28, v32, v30) /* likely */ + 1);
                    }
                    local_138 = 0;
                    *(uint32_u *)local_130 = v36;
                    *(uint32_u *)&local_130[4] = v36;
                    if ((int32_t)v36 < 1) {
                        v37 = 0;
                        v38 = 0;
                    } else {
                        v37 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                        local_138 = v37;
                        v38 = v37;
                    }
                    if ((uint32_t)v36 != 0) {
                        memcpy(v37, v35, (int64_t)(int32_t)v36 << 1) /* likely */;
                    }
                    v39 = *(uint64_u *)sub_1403a6150(local_a8, (uint32_t)v36 != 0 ? v37 : (uint64_t)&g_141a682c0, 1);
                    v40 = *(ptr_u *)&g_1423de380;
                    if (v40 == NULL) {
                        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                        sub_14033a5e0();
                        v40 = *(ptr_u *)&g_1423de380;
                    }
                    v41 = sub_1403bda10(v40, 0, v39, 0, 0, 0);
                    if (v41 != 0) {
                        v42 = *(ptr_u *)&g_1423de380;
                        if (v42 == NULL) {
                            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                            sub_14033a5e0();
                            v42 = *(ptr_u *)&g_1423de380;
                            if (v42 == NULL) goto L_b84;
                        }
                        v43 = *(ptr_u *)(v41 + 80);
                        if (v43 == NULL) goto L_b91;
                        while (v43 != v42) {
                            v43 = (struct s_14095c7f0_42 *)v43->f0x80_64;
                            if (v43 == NULL) goto L_b91;
                        }
                    L_b84:
                        local_100 = 747;
                        v44 = (void *)sub_1404633f0();
                        v45 = (struct s_14095c7f0_43 *)sub_1403bda10(v44, v41, local_100, 0, 0, 0);
                        if (v45 != NULL) {
                            v46 = sub_1404633f0();
                            if (v46 != 0) {
                                v47 = (struct s_14095c7f0_44 *)v45->f0x50_64;
                                if (v47 == NULL) goto L_b91;
                                while ((uint64_t)v47 != v46) {
                                    v47 = (struct s_14095c7f0_44 *)v47->f0x80_64;
                                    if (v47 == NULL) goto L_b91;
                                }
                            }
                            v48 = (struct s_14095c7f0_46 *)sub_1403a8790(0, *(uint32_u *)local_178 != 0 ? local_180 : (uint64_t)&g_141a682c0, 0);
                            v48->f0x128_32 = v48->f0x128_32 | 0x100000;
                            v49 = (struct s_14095c7f0_47 *)sub_1403b9c30(v45, v45, v48, u"TheWorld", 0xffffffffffffffff, 0, 0);
                            if (v49 != NULL) {
                                v49->f0x10_64 = v49->f0x10_64 & 0xfff7ffffffffffff;
                                v7->f0x68_64 = v49->f0x88_64;
                                sub_1403ad960(v49, &local_148, 0);
                                v50 = *(uint32_u *)local_140 != 0 ? local_148 : (uint64_t)&g_141a682c0;
                                sub_1403ad960(v45, &local_158, 0);
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PIE: Copying PIE streaming level from %s to %s", *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0, v50) /* likely */;
                                *(uint64_u *)local_150 = 0;
                                v51 = local_158;
                                if (v51 != 0) {
                                    sub_140324820(v51) /* likely */;
                                    local_158 = 0;
                                }
                                *(uint64_u *)local_140 = 0;
                                v52 = local_148;
                                if (v52 == 0) {
                                    v23 = 0;
                                } else {
                                    sub_140324820(v52) /* likely */;
                                    local_148 = 0;
                                    v23 = 0;
                                }
                            }
                        }
                    }
                L_b91:
                    *(uint64_u *)local_130 = 0;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        local_138 = 0;
                    }
                    *(uint64_u *)local_178 = 0;
                    v53 = local_180;
                    if (v53 != 0) {
                        sub_140324820(v53) /* likely */;
                        local_180 = 0;
                    }
                    a1 = (struct s_14095c7f0_0 *)shadow_0;
                    v3 = (struct s_14095c7f0_33 *)local_b0;
                }
                if (v23 != 0 && local_1b0 != 0) {
                    if (*(uint32_u *)&g_1423c1778 != 0) {
                        v54 = (struct s_14095c7f0_45 *)sub_1403c4d50((void *)v7 + 96, &local_d0);
                        v55 = v54->f0x8_32;
                        v56 = (int32_t)-(int32_t)(v55 != 0) + 5;
                        sub_1402d2f70(&local_1c0, v54, v56);
                        v57 = *(uint32_u *)local_1b8 + v56;
                        *(uint32_u *)local_1b8 = v57;
                        v58 = *(uint32_u *)&local_1b8[4];
                        if (v57 <= v58) {
                            v59 = (void *)local_1c0;
                        } else {
                            v60 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 2);
                            *(uint32_u *)&local_1b8[4] = v60;
                            v59 = (void *)local_1c0;
                            if (v59 != NULL || (int32_t)v60 >= 1) {
                                v59 = (void *)sub_140324c10(v59, (uint32_t)(v60 << 1), 8) /* likely */;
                                local_1c0 = (uint64_t)v59;
                            }
                        }
                        v61 = v59 + ((int64_t)(v55 == 0 ? v55 : v55 - 1) << 1);
                        *(uint64_u *)v61 = 0x43004f004c005f;
                        *(uint16_u *)(v61 + 8) = 0;
                        v62 = (void *)local_1c0;
                        local_e0 = (uint64_t)v62;
                        local_1c0 = 0;
                        v63 = *(uint32_u *)local_1b8;
                        *(uint32_u *)local_d8 = v63;
                        *(uint32_u *)&local_d8[4] = *(uint32_u *)&local_1b8[4];
                        *(uint64_u *)local_1b8 = 0;
                        local_c8 = 0;
                        v64 = local_d0;
                        if (v64 != 0) {
                            sub_140324820(v64) /* likely */;
                            local_d0 = 0;
                        }
                        local_168 = 0;
                        local_160 = 0;
                        v65 = *(ptr_u *)&g_1423e7a08;
                        if ((uint32_t)v65->vt->vf2(v65, v63 != 0 ? (uint64_t)v62 : (uint64_t)&g_141a682c0, 0, &local_168, 0) /* likely */ != 0) {
                            local_f8 = 0;
                            if (v63 == 0) {
                                v66 = (void *)&g_141a682c0;
                                v67 = 0;
                            } else if (v62 == NULL) {
                                v66 = v62;
                                v67 = 0;
                            } else if (*(uint16_u *)v62 == 0) {
                                v66 = v62;
                                v67 = 0;
                            } else {
                                v67 = (uint32_t)wcslen(v62) /* likely */ + 1;
                                v66 = v62;
                            }
                            local_1a0 = 0;
                            *(uint32_u *)local_198 = v67;
                            *(uint32_u *)&local_198[4] = v67;
                            if ((int32_t)v67 < 1) {
                                v68 = 0;
                            } else {
                                v68 = sub_140324c10(0, (uint32_t)(v67 << 1), 8) /* likely */;
                                local_1a0 = v68;
                                v67 = *(uint32_u *)local_198;
                            }
                            if ((uint32_t)v67 != 0) {
                                memcpy(v68, v66, (int64_t)(int32_t)v67 << 1) /* likely */;
                            }
                            sub_14031dd10(&local_1a0, 0, 0, 0, local_f8);
                            *(uint64_u *)local_198 = 0;
                            v69 = local_1a0;
                            if (v69 != 0) {
                                sub_140324820(v69) /* likely */;
                                local_1a0 = 0;
                            }
                        }
                        local_160 = 0;
                        v70 = local_168;
                        if (v70 != 0) {
                            sub_140324820(v70) /* likely */;
                            local_168 = 0;
                        }
                        *(uint64_u *)local_d8 = 0;
                        if (v62 != NULL) {
                            sub_140324820(v62) /* likely */;
                            local_e0 = 0;
                        }
                    }
                    local_f0 = 0;
                    v71 = (struct s_14095c7f0_48 *)sub_1403c4d50((void *)v7 + 96, &local_c0);
                    if (v71->f0x8_32 == 0) {
                        v72 = (void *)&g_141a682c0;
                        v73 = 0;
                    } else {
                        v72 = (void *)v71->f0x0_64;
                        if (v72 == NULL) {
                            v73 = 0;
                        } else if (*(uint16_u *)v72 == 0) {
                            v73 = 0;
                        } else {
                            v73 = (uint32_t)wcslen(v72) /* likely */ + 1;
                        }
                    }
                    local_190 = 0;
                    *(uint32_u *)local_188 = v73;
                    *(uint32_u *)&local_188[4] = v73;
                    if ((int32_t)v73 < 1) {
                        v74 = 0;
                    } else {
                        v74 = sub_140324c10(0, (uint32_t)(v73 << 1), 8) /* likely */;
                        local_190 = v74;
                        v73 = *(uint32_u *)local_188;
                    }
                    if ((uint32_t)v73 != 0) {
                        memcpy(v74, v72, (int64_t)(int32_t)v73 << 1) /* likely */;
                    }
                    sub_14031dd10(&local_190, sub_140947540, 0, 0, local_f0);
                    *(uint64_u *)local_188 = 0;
                    v75 = local_190;
                    if (v75 != 0) {
                        sub_140324820(v75) /* likely */;
                        local_190 = 0;
                    }
                    local_b8 = 0;
                    v76 = local_c0;
                    if (v76 != 0) {
                        sub_140324820(v76) /* likely */;
                        local_c0 = 0;
                    }
                    if (*(uint32_u *)&g_1423b8e00 != 0 || (*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x40) == 0) {
                        local_e8 = 0;
                        sub_1403197c0(local_e8);
                        v7->f0xcc_32 = (v7->f0x68_64 == 0 ? (uint32_t)2 : 0) | (v7->f0xcc_32 & 0xfffffffd);
                    } else {
                        v7->f0xcc_32 = (v7->f0x68_64 == 0 ? (uint32_t)2 : 0) | (v7->f0xcc_32 & 0xfffffffd);
                    }
                }
            L_b149:
                if ((v7->f0xcc_8 & 2) == 0) {
                    v2 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    goto L_b153;
                }
                v19 = local_1c8;
                v2 = __clobbered_r8;
                r9 = __clobbered_r9;
            }
            if ((v19 >> 9) & 1 && *(uint32_u *)&g_1423b8e00 == 0) {
                v77 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 96) + 1000;
                *(uint32_u *)v77 = *(uint32_u *)v77 | 0x80;
            }
        }
    L_b153:
        if (v7->f0x68_64 == 0) {
            if (*(uint32_u *)&g_1423b8e00 == 0 && (*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x40) != 0) goto L_b172;
            v7->f0xcc_32 = v7->f0xcc_32 & 0xfffffffd;
            goto L_b172;
        }
    L_b154:
        v78 = v7->f0xcc_32;
        v7->f0xcc_32 = v78 & 0xfffffffd;
        v79 = v78 & 1;
        if (shadow_2 == 0) {
            if (v79 != 0) {
                sub_140955ba0(a1, v7);
                r9 = __clobbered_r9;
                v2 = __clobbered_r8;
            }
        } else if (v79 == 0) {
            a1->f0x68_32 = 1;
            sub_140945ff0(a1, v7);
            r9 = __clobbered_r9;
            v2 = __clobbered_r8;
        }
        if (v10 != 0) {
            sub_140948500(v7);
            v2 = __clobbered_r8;
            r9 = __clobbered_r9;
        } else {
            v80 = v7->f0xcc_32;
            if ((v80 & 1) != 0) {
                sub_140948500(v7);
                v2 = __clobbered_r8;
                r9 = __clobbered_r9;
            } else if ((v80 & 4) == 0) {
                v81 = *(uint32_u *)&g_1424ffdb8;
                v82 = v81 + 1;
                *(uint32_u *)&g_1424ffdb8 = v82;
                v83 = *(uint32_u *)&g_1424ffdbc;
                if (v82 <= v83) {
                    v84 = *(ptr_u *)&g_1424ffdb0;
                } else {
                    v85 = sub_1402d7bd0((uint32_t)v82, (uint32_t)v83, 8);
                    *(uint32_u *)&g_1424ffdbc = v85;
                    v84 = *(ptr_u *)&g_1424ffdb0;
                    if (v84 != NULL || (int32_t)v85 >= 1) {
                        v86 = sub_140324c10(v84, (uint32_t)(v85 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424ffdb0 = v86;
                        *(ptr_u *)(v86 + ((int64_t)v81 << 3)) = v7;
                        v7->f0xcc_32 = v7->f0xcc_32 | 4;
                        v2 = __clobbered_r8;
                        r9 = __clobbered_r9;
                        goto L_b172;
                    }
                    v2 = 8;
                    r9 = __clobbered_r9;
                }
                *(ptr_u *)(v84 + ((int64_t)v81 << 3)) = v7;
                v7->f0xcc_32 = v7->f0xcc_32 | 4;
            }
        }
    L_b172:
        v87 = v7->f0xcc_32;
        if ((v87 >> 11) & 1 && v10 == 0 && ((uint8_t)v87 & 1) == 0) {
            v88 = shadow_3;
            v4 = v88 - 1;
            local_1a8 = local_1a8 - 1;
            v89 = ~local_170 + v3->f0x488_32;
            if (v89 != 0) {
                v90 = v3->f0x480_64;
                memmove(v90 + ((int64_t)v88 << 3), v90 + ((int64_t)(v88 + 1) << 3), (int64_t)v89 << 3, v90) /* likely */;
            }
            v3->f0x488_32 = v3->f0x488_32 - 1;
            v1 = (struct s_14095c7f0_32 *)sub_1402d7bd0(v3->f0x488_32, v3->f0x48c_32, 8);
            if ((uint32_t)(uint64_t)v1 == v3->f0x48c_32) {
                v2 = 8;
                r9 = __clobbered_r9;
            } else {
                v3->f0x48c_32 = (uint32_t)(uint64_t)v1;
                v91 = v3->f0x480_64;
                if (v91 != 0 || (int32_t)(uint64_t)v1 >= 1) {
                    v1 = (struct s_14095c7f0_32 *)sub_140324c10(v91, (uint32_t)((uint64_t)v1 << 3), 8) /* likely */;
                    v3->f0x480_64 = (uint64_t)v1;
                    v2 = __clobbered_r8;
                    r9 = __clobbered_r9;
                } else {
                    v2 = 8;
                    r9 = __clobbered_r9;
                }
            }
        } else {
            v4 = shadow_3;
            v1 = (struct s_14095c7f0_32 *)(uint64_t)v87;
        }
        if (local_1c4 != 0 || (v7->f0xcc_8 & 2) != 0) {
            local_1c4 = 1;
            a2 = (struct s_14095c7f0_1 *)shadow_1;
            v6 = 1;
        } else {
            local_1c4 = 0;
            a2 = (struct s_14095c7f0_1 *)shadow_1;
            v6 = 0;
        }
    continue_b187:
        v92 = v4 + 1;
        shadow_3 = v92;
        v5 = local_1a8 + 1;
        local_1a8 = v5;
        v4 = v92;
    } while (v4 < (int32_t)v3->f0x488_32);
    if (v6 == 0) {
        return (uint64_t)v1;
    }
    v93 = (struct s_14095c7f0_32 *)a1->f0x88_64;
    if (v93 != NULL && v93->f0x68_32 != 0) {
        local_a0 = (uint64_t)&g_141ceecf8;
        local_68 = (uint64_t)&local_a0;
        v1 = (struct s_14095c7f0_32 *)sub_140948600(a1, &local_a0, v2, r9) /* likely */;
        if ((uint32_t)(uint64_t)v1 != 0) {
            v94 = *(ptr_u *)&g_1424fb838;
            if (v94 == NULL) {
                *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                v1 = (struct s_14095c7f0_32 *)sub_1406bc870();
                v94 = *(ptr_u *)&g_1424fb838;
            }
            v95 = *(ptr_u *)&g_1424fb810;
            if (v94 == NULL) {
                v96 = v95->f0xa5c_32 & 1;
            } else {
                v1 = (struct s_14095c7f0_32 *)v95->f0x50_64;
                if (v1 == NULL) {
                    v1 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
                    v96 = 1.0f > *(float_u *)((void *)v1 + 1360);
                } else {
                    while (v1 != v94) {
                        v1 = *(ptr_u *)((void *)v1 + 128);
                        if (v1 == NULL) {
                            v1 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
                            v96 = 1.0f > *(float_u *)((void *)v1 + 1360);
                            goto L_b200;
                        }
                    }
                    v96 = v95->f0xa5c_32 & 1;
                }
            }
        L_b200:
            if (v96 == 0) {
                return (uint64_t)v1;
            }
        }
    }
    shadow_0 = 0;
    v1 = (struct s_14095c7f0_32 *)sub_1403197c0(shadow_0);
    return (uint64_t)v1;
}
