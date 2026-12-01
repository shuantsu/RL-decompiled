/* sub_140f3fec0 @ 0x140f3fec0
 * 1685 bytes, 81 blocks, 399 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9750
 * calls:
 *   0x140f40081 sub_1402f60d0
 *   0x140f400b8 (indirect)
 *   0x140f400c1 (indirect)
 *   0x140f400e5 (indirect)
 *   0x140f400ee (indirect)
 *   0x140f40112 (indirect)
 *   0x140f4011b (indirect)
 *   0x140f4013f (indirect)
 *   0x140f4015d (indirect)
 *   0x140f40166 (indirect)
 *   0x140f40194 (indirect)
 *   0x140f4019d (indirect)
 *   0x140f401c1 (indirect)
 *   0x140f401ca (indirect)
 *   0x140f401ee (indirect)
 *   0x140f401f7 (indirect)
 *   0x140f4021b (indirect)
 *   0x140f40239 (indirect)
 *   0x140f40242 (indirect)
 *   0x140f40270 (indirect)
 *   0x140f40279 (indirect)
 *   0x140f4029d (indirect)
 *   0x140f402a6 (indirect)
 *   0x140f402ca (indirect)
 *   0x140f402d3 (indirect)
 *   0x140f402f7 (indirect)
 *   0x140f40315 (indirect)
 *   0x140f4031e (indirect)
 *   0x140f4034c (indirect)
 *   0x140f40355 (indirect)
 *   0x140f40379 (indirect)
 *   0x140f40382 (indirect)
 *   0x140f403a6 (indirect)
 *   0x140f403af (indirect)
 *   0x140f403d3 (indirect)
 *   0x140f403f1 (indirect)
 *   0x140f403fa (indirect)
 *   0x140f40404 sub_140e592b0
 *   0x140f4043c sub_140324820
 *   0x140f40461 sub_140324820
 *   0x140f40480 sub_140324820
 *   0x140f404b4 sub_140324c10
 *   0x140f404e4 sub_1402dae00
 *   0x140f404f6 sub_140324820
 *   0x140f40512 sub_140324820
 *   0x140f40528 sub_140324820
 *   0x140f40538 __security_check_cookie
 * structure: 35 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x141e79b90 g_141e79b90 stored
 *   0x1422b5170 g_1422b5170 read|arg 4
 *   0x1422b5171 g_1422b5171 arg
 *   0x1422b5172 g_1422b5172 arg
 *   0x1422b5173 g_1422b5173 arg
 *   0x1422b5178 g_1422b5178 read|arg 4
 *   0x1422b5179 g_1422b5179 arg
 *   0x1422b517a g_1422b517a arg
 *   0x1422b517b g_1422b517b arg
 *   0x14238ae40 g_14238ae40 arg
 *   0x14238ae44 g_14238ae44 addr|arg
 *   0x14238ae45 g_14238ae45 arg
 *   0x14238ae46 g_14238ae46 arg
 *   0x14238ae47 g_14238ae47 arg
 *   0x1424f20d8 g_1424f20d8 read|arg 4
 *   (3 more)
 * interface:
 *   signature: void sub_140f3fec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c588; /* likely: a class, its layout is in types.h */

struct s_140f3fec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fec0_32) == 16, "");

struct s_140f3fec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fec0_33) == 16, "");

struct s_140f3fec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fec0_34) == 16, "");

struct s_140f3fec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fec0_35) == 16, "");

// 0x140f3fec0 sub_140f3fec0 (1685 bytes)
// likely: that there is no result (heuristic)
void sub_140f3fec0(void *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v9, v11, v13, v14, v15, v17, v18, v21, v23, v25, v26, v28, v29, v32, v34, v36,
        v37, v39, v40, v43, v45, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct class_141a8c588 *v7;
    struct class_141a8c588 *v8;
    struct class_141a8c588 *v10;
    struct class_141a8c588 *v12;
    struct class_141a8c588 *v16;
    struct class_141a8c588 *v19;
    struct class_141a8c588 *v20;
    struct class_141a8c588 *v22;
    struct class_141a8c588 *v24;
    struct class_141a8c588 *v27;
    struct class_141a8c588 *v30;
    struct class_141a8c588 *v31;
    struct class_141a8c588 *v33;
    struct class_141a8c588 *v35;
    struct class_141a8c588 *v38;
    struct class_141a8c588 *v41;
    struct class_141a8c588 *v42;
    struct class_141a8c588 *v44;
    struct class_141a8c588 *v46;
    struct class_141a8c588 *v49;
    int32_t v50;
    uint64_t local_1e8;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint64_t local_19c;
    uint64_t local_194;
    uint64_t local_18c;
    uint64_t local_184;
    uint64_t local_17c;
    uint64_t local_174;
    uint64_t local_16c;
    uint64_t local_164;
    uint64_t local_15c;
    uint64_t local_154;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_11c;
    uint64_t local_114;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d4;
    uint64_t local_cc;
    uint64_t local_c4;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = *(uint32_u *)&g_1422b5170;
    local_1d0 = v1;
    local_1cc = 0;
    v2 = *(uint32_u *)&g_1422b5178;
    local_1c8 = v2;
    v3 = *(uint32_u *)&g_1424f20d8;
    local_1c4 = v3;
    local_1c0 = 0;
    local_1b8 = 0;
    local_1b0 = 0;
    local_19c = 0;
    local_1a8 = 1;
    local_1a4 = 1;
    local_1a0 = 1;
    local_194 = 0;
    local_18c = 0;
    local_184 = 0;
    local_17c = 0;
    local_174 = 1;
    local_16c = 0;
    local_164 = 0;
    local_15c = 0;
    local_154 = 0;
    local_148 = 0;
    local_140 = (uint64_t)a2;
    local_1d8 = (uint64_t)&g_141a8c588;
    local_1bc = 1;
    local_1ac = 1;
    local_f8 = 0;
    local_a8 = (uint64_t)&local_1d8;
    local_130 = v1;
    local_12c = 0;
    local_128 = v2;
    local_124 = v3;
    local_120 = 0;
    local_11c = 1;
    local_114 = 0;
    local_100 = 1;
    local_108 = 1;
    local_104 = 1;
    local_f0 = 0;
    *(uint64_u *)local_e8 = 0;
    local_d4 = 1;
    local_cc = 0;
    local_c4 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_138 = (uint64_t)&g_141e79b90;
    local_a0 = 0;
    local_98 = 0;
    local_1e8 = (uint64_t)&local_90;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_60 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_10c = 1;
    local_bc = 1;
    local_e0 = 1;
    local_dc = 1;
    local_d8 = 1;
    sub_1402f60d0(&local_1d8, &g_14238ae40, 4);
    v4 = *(uint64_u *)(local_138 + 8);
    if (*(uint32_u *)local_e8 == 0) {
        if (v4 != (uint64_t)sub_1402f6080) {
            v5 = (uint64_t)&g_14238ae44;
            v6 = 4;
            ((fn_t)v4)(&local_138, v5, v6) /* likely */;
        } else {
            v7 = (struct class_141a8c588 *)local_a8;
            v7->vt->vf1_DumpTempAllocsToFile(v7, &g_14238ae44, 4, v4) /* likely */;
        }
    } else {
        if (v4 != (uint64_t)sub_1402f6080) {
            ((fn_t)v4)(&local_138, &g_14238ae47, 1) /* likely */;
        } else {
            v8 = (struct class_141a8c588 *)local_a8;
            v8->vt->vf1_DumpTempAllocsToFile(v8, &g_14238ae47, 1, v4) /* likely */;
        }
        v9 = *(uint64_u *)(local_138 + 8);
        if (v9 != (uint64_t)sub_1402f6080) {
            ((fn_t)v9)(&local_138, &g_14238ae46, 1) /* likely */;
        } else {
            v10 = (struct class_141a8c588 *)local_a8;
            v10->vt->vf1_DumpTempAllocsToFile(v10, &g_14238ae46, 1, v9) /* likely */;
        }
        v11 = *(uint64_u *)(local_138 + 8);
        if (v11 != (uint64_t)sub_1402f6080) {
            ((fn_t)v11)(&local_138, &g_14238ae45, 1) /* likely */;
        } else {
            v12 = (struct class_141a8c588 *)local_a8;
            v12->vt->vf1_DumpTempAllocsToFile(v12, &g_14238ae45, 1, v11) /* likely */;
        }
        v13 = *(uint64_u *)(local_138 + 8);
        if (v13 != (uint64_t)sub_1402f6080) {
            v14 = (uint64_t)&g_14238ae44;
            v15 = 1;
            ((fn_t)v13)(&local_138, v14, v15) /* likely */;
        } else {
            v16 = (struct class_141a8c588 *)local_a8;
            v16->vt->vf1_DumpTempAllocsToFile(v16, &g_14238ae44, 1, v13) /* likely */;
        }
    }
    v17 = *(uint64_u *)(local_138 + 8);
    if (*(uint32_u *)local_e8 == 0) {
        if (v17 != (uint64_t)sub_1402f6080) {
            v18 = 4;
            ((fn_t)v17)(&local_138, &g_1422b5170, v18) /* likely */;
        } else {
            v19 = (struct class_141a8c588 *)local_a8;
            v19->vt->vf1_DumpTempAllocsToFile(v19, &g_1422b5170, 4, v17) /* likely */;
        }
    } else {
        if (v17 != (uint64_t)sub_1402f6080) {
            ((fn_t)v17)(&local_138, &g_1422b5173, 1) /* likely */;
        } else {
            v20 = (struct class_141a8c588 *)local_a8;
            v20->vt->vf1_DumpTempAllocsToFile(v20, &g_1422b5173, 1, v17) /* likely */;
        }
        v21 = *(uint64_u *)(local_138 + 8);
        if (v21 != (uint64_t)sub_1402f6080) {
            ((fn_t)v21)(&local_138, &g_1422b5172, 1) /* likely */;
        } else {
            v22 = (struct class_141a8c588 *)local_a8;
            v22->vt->vf1_DumpTempAllocsToFile(v22, &g_1422b5172, 1, v21) /* likely */;
        }
        v23 = *(uint64_u *)(local_138 + 8);
        if (v23 != (uint64_t)sub_1402f6080) {
            ((fn_t)v23)(&local_138, &g_1422b5171, 1) /* likely */;
        } else {
            v24 = (struct class_141a8c588 *)local_a8;
            v24->vt->vf1_DumpTempAllocsToFile(v24, &g_1422b5171, 1, v23) /* likely */;
        }
        v25 = *(uint64_u *)(local_138 + 8);
        if (v25 != (uint64_t)sub_1402f6080) {
            v26 = 1;
            ((fn_t)v25)(&local_138, &g_1422b5170, v26) /* likely */;
        } else {
            v27 = (struct class_141a8c588 *)local_a8;
            v27->vt->vf1_DumpTempAllocsToFile(v27, &g_1422b5170, 1, v25) /* likely */;
        }
    }
    v28 = *(uint64_u *)(local_138 + 8);
    if (*(uint32_u *)local_e8 == 0) {
        if (v28 != (uint64_t)sub_1402f6080) {
            v29 = 4;
            ((fn_t)v28)(&local_138, &g_1422b5178, v29) /* likely */;
        } else {
            v30 = (struct class_141a8c588 *)local_a8;
            v30->vt->vf1_DumpTempAllocsToFile(v30, &g_1422b5178, 4, v28) /* likely */;
        }
    } else {
        if (v28 != (uint64_t)sub_1402f6080) {
            ((fn_t)v28)(&local_138, &g_1422b517b, 1) /* likely */;
        } else {
            v31 = (struct class_141a8c588 *)local_a8;
            v31->vt->vf1_DumpTempAllocsToFile(v31, &g_1422b517b, 1, v28) /* likely */;
        }
        v32 = *(uint64_u *)(local_138 + 8);
        if (v32 != (uint64_t)sub_1402f6080) {
            ((fn_t)v32)(&local_138, &g_1422b517a, 1) /* likely */;
        } else {
            v33 = (struct class_141a8c588 *)local_a8;
            v33->vt->vf1_DumpTempAllocsToFile(v33, &g_1422b517a, 1, v32) /* likely */;
        }
        v34 = *(uint64_u *)(local_138 + 8);
        if (v34 != (uint64_t)sub_1402f6080) {
            ((fn_t)v34)(&local_138, &g_1422b5179, 1) /* likely */;
        } else {
            v35 = (struct class_141a8c588 *)local_a8;
            v35->vt->vf1_DumpTempAllocsToFile(v35, &g_1422b5179, 1, v34) /* likely */;
        }
        v36 = *(uint64_u *)(local_138 + 8);
        if (v36 != (uint64_t)sub_1402f6080) {
            v37 = 1;
            ((fn_t)v36)(&local_138, &g_1422b5178, v37) /* likely */;
        } else {
            v38 = (struct class_141a8c588 *)local_a8;
            v38->vt->vf1_DumpTempAllocsToFile(v38, &g_1422b5178, 1, v36) /* likely */;
        }
    }
    v39 = *(uint64_u *)(local_138 + 8);
    if (*(uint32_u *)local_e8 == 0) {
        if (v39 != (uint64_t)sub_1402f6080) {
            v40 = 4;
            ((fn_t)v39)(&local_138, &g_1424f20d8, v40) /* likely */;
        } else {
            v41 = (struct class_141a8c588 *)local_a8;
            v41->vt->vf1_DumpTempAllocsToFile(v41, &g_1424f20d8, 4, v39) /* likely */;
        }
    } else {
        if (v39 != (uint64_t)sub_1402f6080) {
            ((fn_t)v39)(&local_138, &g_1424f20db, 1) /* likely */;
        } else {
            v42 = (struct class_141a8c588 *)local_a8;
            v42->vt->vf1_DumpTempAllocsToFile(v42, &g_1424f20db, 1, v39) /* likely */;
        }
        v43 = *(uint64_u *)(local_138 + 8);
        if (v43 != (uint64_t)sub_1402f6080) {
            ((fn_t)v43)(&local_138, &g_1424f20da, 1) /* likely */;
        } else {
            v44 = (struct class_141a8c588 *)local_a8;
            v44->vt->vf1_DumpTempAllocsToFile(v44, &g_1424f20da, 1, v43) /* likely */;
        }
        v45 = *(uint64_u *)(local_138 + 8);
        if (v45 != (uint64_t)sub_1402f6080) {
            ((fn_t)v45)(&local_138, &g_1424f20d9, 1) /* likely */;
        } else {
            v46 = (struct class_141a8c588 *)local_a8;
            v46->vt->vf1_DumpTempAllocsToFile(v46, &g_1424f20d9, 1, v45) /* likely */;
        }
        v47 = *(uint64_u *)(local_138 + 8);
        if (v47 != (uint64_t)sub_1402f6080) {
            v48 = 1;
            ((fn_t)v47)(&local_138, &g_1424f20d8, v48) /* likely */;
        } else {
            v49 = (struct class_141a8c588 *)local_a8;
            v49->vt->vf1_DumpTempAllocsToFile(v49, &g_1424f20d8, 1, v47) /* likely */;
        }
    }
    sub_140e592b0(&local_138, a1);
    v50 = *(uint32_u *)local_38;
    if (v50 >= 1) {
        v51 = 0;
        v52 = v50;
        do {
            v53 = v51 + local_40;
            *(uint32_u *)(v53 + 12) = 0;
            *(uint32_u *)(v53 + 8) = 0;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
                *(uint64_u *)v53 = 0;
            }
            v51 = v51 + 24;
            v52 = v52 - 1;
        } while (v52 != 0);
    }
    *(uint64_u *)local_38 = 0;
    v55 = local_40;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
        local_40 = 0;
    }
    local_48 = 0;
    v56 = local_50;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
        local_50 = 0;
    }
    *(uint32_u *)local_88 = 0;
    if (*(uint32_u *)&local_88[4] != 0) {
        *(uint32_u *)&local_88[4] = 0;
        v57 = local_90;
        if (v57 != 0) {
            local_90 = sub_140324c10(v57, 0, 8) /* likely */;
        }
    }
    local_60 = 0;
    *(uint32_u *)local_68 = 0;
    if (*(uint32_u *)&local_68[4] != 0) {
        *(uint32_u *)&local_68[4] = 0;
        sub_1402dae00(local_80, 0);
    }
    v58 = local_70;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_88 = 0;
    v59 = local_90;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
        local_90 = 0;
    }
    local_98 = 0;
    v60 = local_a0;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
    }
    return;
}
