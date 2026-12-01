/* sub_140795890 @ 0x140795890
 * 1202 bytes, 46 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140795914 (indirect)
 *   0x140795922 sub_140786820
 *   0x14079593c sub_140784200
 *   0x14079595c sub_1402d7bd0
 *   0x140795984 sub_140324c10
 *   0x1407959d7 (indirect)
 *   0x140795a0a (indirect)
 *   0x140795a22 sub_140324820
 *   0x140795b26 sub_1407ceaa0
 *   0x140795c09 (indirect)
 *   0x140795c23 sub_1407e9e50
 *   0x140795c3a sub_140324820
 *   0x140795c59 sub_140324820
 *   0x140795c7a sub_140324820
 *   0x140795c90 (indirect)
 *   0x140795ca0 sub_1407fd170
 *   0x140795cbb sub_14078d8a0
 *   0x140795cd4 sub_140324820
 *   0x140795ceb sub_140324820
 * structure: 25 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140795890(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, xmm10, xmm11, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140795890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795890_0) == 8, "");

struct s_140795890_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795890_32) == 24, "");

// 0x140795890 sub_140795890 (1202 bytes)
// likely: that there is no result (heuristic)
void sub_140795890(struct s_140795890_0 *a1)
{
    uint64_t rbx; // = rbx at entry
    void *v1, *v6, *v8, *v17, *v26, *v27;
    int32_t v2, v5, v16, v39;
    uint64_t v3, v4, v7, v18, v19, v35, v36, v37, v38, v40;
    uint32_t v9;
    float v10, v11, v12, v13, v14, v15, v20, v21, v22, v23, v24, v25, v28, v29, v30, v32, v33, v34;
    struct s_140795890_32 *v31;
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_dc[8];
    uint8_t local_c8[32];

    if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1423b8e04 != 0 || *(uint32_u *)&g_1423b8e18 != 0) {
        return;
    }
    if ((uint32_t)VCALL(a1, 240)(a1) /* likely */ == 0) {
        return;
    }
    v1 = (void *)(sub_140786820() + 8);
    local_118 = 0;
    *(uint64_u *)local_110 = 0;
    sub_140784200(v1, &local_118);
    local_138 = 0;
    *(uint64_u *)local_130 = 1;
    v2 = (uint32_t)sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_130[4] = v2;
    v3 = local_138;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 3), 8) /* likely */;
        local_138 = v4;
    } else {
        v4 = 0;
    }
    *(ptr_u *)v4 = a1;
    v5 = *(uint32_u *)local_110;
    if (v5 >= 1) {
        v6 = (void *)local_118;
        v7 = (uint32_t)v5;
        do {
            v8 = *(ptr_u *)v6;
            rbx = (rbx & 0xffffffffffffff00) | 0;
            if ((int32_t)VCALL(v8, 4)(v8) /* likely */ < 1) goto continue_b40;
            v9 = 0;
            v10 = 0.0f;
            v11 = 0.0f;
            v12 = 0.0f;
            v13 = 0.0f;
            v14 = 0.0f;
            v15 = 0.0f;
            for (;;) {
                local_148 = 0;
                *(uint64_u *)local_140 = 0;
                if ((uint32_t)VCALL(v8, 3)(v8, &local_148, v9) /* likely */ != 0) {
                    v16 = *(uint32_u *)local_140;
                    if (v16 >= 1) {
                        v17 = (void *)(local_148 + 8);
                        v18 = (uint32_t)v16;
                        do {
                            if ((uint8_t)rbx == 0) {
                                v19 = *(uint64_u *)(v17 - 8);
                                *(uint64_u *)local_dc = v19;
                                v20 = *(float_u *)&local_dc[4];
                                v21 = *(float_u *)v17;
                                rbx = (rbx & 0xffffffffffffff00) | 1;
                                v22 = as_f32((uint32_t)v19);
                                v23 = as_f32((uint32_t)v19);
                                v24 = v20;
                                v25 = v21;
                            } else {
                                v26 = v17 - 8;
                                v27 = v17 - 4;
                                v22 = f32_min_x86(v13, *(float_u *)v26);
                                v20 = f32_min_x86(v14, *(float_u *)v27);
                                v21 = f32_min_x86(v15, *(float_u *)v17);
                                v23 = f32_max_x86(v10, *(float_u *)v26);
                                v24 = f32_max_x86(v11, *(float_u *)v27);
                                v25 = f32_max_x86(v12, *(float_u *)v17);
                            }
                            v28 = *(float_u *)(v17 - 8) + 0.0f;
                            v29 = *(float_u *)(v17 - 4) + 0.0f;
                            v30 = *(float_u *)v17 + 10.0f;
                            if ((uint8_t)rbx == 0) {
                                *(float_u *)local_dc = v28;
                                *(float_u *)&local_dc[4] = v29;
                                rbx = (rbx & 0xffffffffffffff00) | 1;
                                v10 = *(float_u *)local_dc;
                                v11 = v29;
                                v12 = v30;
                                v13 = v28;
                                v14 = v29;
                                v15 = v30;
                            } else {
                                v10 = f32_max_x86(v23, v28);
                                v11 = f32_max_x86(v24, v29);
                                v12 = f32_max_x86(v25, v30);
                                v13 = f32_min_x86(v22, v28);
                                v14 = f32_min_x86(v20, v29);
                                v15 = f32_min_x86(v21, v30);
                            }
                            v17 = v17 + 12;
                            v18 = v18 - 1;
                        } while (v18 != 0);
                    }
                    v31 = (struct s_140795890_32 *)sub_1407ceaa0(a1, local_c8, 1);
                    if (!(v31->f0x0_f32 > v10)) {
                        if (!(v13 > v31->f0xc_f32)) {
                            if (!(v31->f0x4_f32 > v11)) {
                                if (!(v14 > v31->f0x10_f32)) {
                                    if (!(v31->f0x8_f32 > v12)) {
                                        if (!(v15 > v31->f0x14_f32)) {
                                            v32 = (v10 - v13) * 0.5f;
                                            v33 = (v11 - v14) * 0.5f;
                                            v34 = (v12 - v15) * 0.5f;
                                            local_108 = as_u32(v32);
                                            local_104 = as_u32(v33);
                                            local_100 = as_u32(v34);
                                            local_f8 = as_u32(v13 + v32);
                                            local_f4 = as_u32(v14 + v33);
                                            local_f0 = as_u32(v15 + v34);
                                            local_128 = 0;
                                            *(uint64_u *)local_120 = 0;
                                            VCALL(a1, 241)(a1, v8, &local_148, &local_f8, &local_108, &local_128) /* likely */;
                                            if (*(int32_u *)local_120 >= 1) {
                                                sub_1407e9e50(v8, &local_148, &local_128);
                                            }
                                            *(uint64_u *)local_120 = 0;
                                            v35 = local_128;
                                            if (v35 != 0) {
                                                sub_140324820(v35) /* likely */;
                                                local_128 = 0;
                                            }
                                            *(uint64_u *)local_140 = 0;
                                            v36 = local_148;
                                            if (v36 != 0) {
                                                sub_140324820(v36) /* likely */;
                                                local_148 = 0;
                                            }
                                            goto continue_b39;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    *(uint64_u *)local_140 = 0;
                    v37 = local_148;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                        local_148 = 0;
                    }
                } else {
                    *(uint64_u *)local_140 = 0;
                    v38 = local_148;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        local_148 = 0;
                    }
                }
            continue_b39:
                v39 = v9 + 1;
                if (v39 < (int32_t)VCALL(v8, 4)(v8) /* likely */) {
                    v9 = v39;
                } else {
                    break;
                }
            }
        continue_b40:
            sub_1407fd170(&local_138);
            v6 = v6 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    sub_14078d8a0(a1);
    *(uint64_u *)local_130 = 0;
    v40 = local_138;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
        local_138 = 0;
    }
    if (local_118 != 0) {
        sub_140324820(local_118) /* likely */;
    }
    return;
}
