/* sub_1408406d0 @ 0x1408406d0
 * 1394 bytes, 7 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140840914 sub_1402d2e70
 *   0x140840938 (indirect)
 *   0x140840a37 sub_1402d2e70
 *   0x140840a5b (indirect)
 *   0x140840b6f sub_1402d2e70
 *   0x140840b93 (indirect)
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1408406d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i8 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408406d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408406d0_3) == 12, "");

struct s_1408406d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408406d0_1) == 12, "");

struct s_1408406d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408406d0_2) == 12, "");

struct s_1408406d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408406d0_32) == 12, "");

struct s_1408406d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408406d0_33) == 12, "");

// 0x1408406d0 sub_1408406d0 (1394 bytes)
// likely: that there is no result (heuristic)
void sub_1408406d0(void *a1, struct s_1408406d0_1 *a2, struct s_1408406d0_2 *a3, struct s_1408406d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v11, v15, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v59;
    struct s_1408406d0_32 *v10;
    struct s_1408406d0_33 *v12;
    uint32_t v13, v14, v16;
    uint64_t v17, v18, v19, v20, v23, v43, v58;
    uint32_t local_168;
    uint32_t local_158;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_11c[8];
    uint32_t local_114;
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a8;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x8_f32;
    v5 = a2->f0x0_f32;
    v6 = a2->f0x4_f32;
    v7 = a2->f0x8_f32;
    v8 = a3->f0x0_f32;
    v9 = a3->f0x4_f32;
    v10 = (struct s_1408406d0_32 *)a5;
    v11 = a3->f0x8_f32;
    shadow_2 = as_u32(v2);
    shadow_3 = as_u32(v3);
    local_158 = v10->f0x0_32;
    *(uint32_u *)&a5 = v10->f0x4_32;
    v12 = (struct s_1408406d0_33 *)a6;
    shadow_1 = v10->f0x8_32;
    local_168 = as_u32(v4);
    v13 = v12->f0x8_32;
    local_128 = v12->f0x0_32 ^ 0x80000000;
    v14 = v12->f0x4_32;
    v15 = as_f32(v13 ^ 0x80000000);
    local_120 = as_u32(v15);
    local_124 = v14 ^ 0x80000000;
    v16 = v12->f0x8_32;
    *(uint64_u *)local_11c = v12->f0x0_64;
    local_114 = v16;
    v17 = (uint64_t)&local_124;
    v18 = 2;
    for (;;) {
        v19 = (uint64_t)&local_120;
        v20 = 2;
        for (;;) {
            v21 = *(float_u *)(v17 - 4);
            v22 = *(float_u *)(v19 - 4);
            v23 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            v24 = v8 * v21 + v2 * v22;
            v25 = v9 * v21 + v3 * v22;
            v26 = as_f32(local_114);
            v27 = v11 * v21 + v4 * v22;
            v28 = v15 * as_f32(shadow_1);
            v29 = v15 * as_f32((uint32_t)a5) + v25;
            local_138 = as_u32(v15 * as_f32(local_158) + v24 + v5);
            v30 = v26 * as_f32((uint32_t)a5) + v25;
            local_134 = as_u32(v29 + v6);
            v31 = v26 * as_f32(shadow_1);
            local_130 = as_u32(v28 + v27 + v7);
            v32 = as_f32(local_158);
            local_144 = as_u32(v30 + v6);
            local_140 = as_u32(v31 + v27 + v7);
            local_148 = as_u32(v26 * v32 + v24 + v5);
            sub_1402d2e70(local_110, &a7);
            ((fn_t)v23)(a1, &local_138, &local_148, local_110, v1, 0) /* likely */;
            v33 = *(float_u *)v17;
            v34 = *(float_u *)v19;
            v35 = as_f32(local_128);
            v36 = v3 * v33;
            v37 = v2 * v33;
            v38 = v4 * v33;
            v39 = v32 * v34;
            v40 = as_f32((uint32_t)a5) * v34;
            v41 = as_f32(shadow_1) * v34;
            local_138 = as_u32(v35 * v8 + v37 + v39 + v5);
            v42 = *(float_u *)local_11c;
            v43 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            local_134 = as_u32(v35 * v9 + v36 + v40 + v6);
            local_130 = as_u32(v35 * v11 + v38 + v41 + v7);
            local_148 = as_u32(v42 * v8 + v37 + v39 + v5);
            local_144 = as_u32(v42 * v9 + v36 + v40 + v6);
            local_140 = as_u32(v42 * v11 + v38 + v41 + v7);
            sub_1402d2e70(local_100, &a7);
            ((fn_t)v43)(a1, &local_138, &local_148, local_100, v1, 0) /* likely */;
            v44 = *(float_u *)(v17 + 4);
            v45 = *(float_u *)(v19 - 8);
            v46 = as_f32(local_124);
            v47 = *(float_u *)&local_11c[4];
            v48 = as_f32((uint32_t)a5) * v44;
            v49 = as_f32(shadow_1) * v44;
            v50 = as_f32(local_158) * v44;
            v51 = v45 * v8;
            v52 = v45 * v9;
            v53 = v45 * v11;
            v54 = v46 * as_f32(shadow_3) + v52 + v48 + v6;
            v55 = v46 * as_f32(local_168) + v53 + v49 + v7;
            local_138 = as_u32(v46 * as_f32(shadow_2) + v51 + v50 + v5);
            v56 = v47 * as_f32(shadow_2);
            local_134 = as_u32(v54);
            v57 = v47 * as_f32(shadow_3);
            local_130 = as_u32(v55);
            local_148 = as_u32(v56 + v51 + v50 + v5);
            v58 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            v59 = v47 * as_f32(local_168) + v53 + v49 + v7;
            local_144 = as_u32(v57 + v52 + v48 + v6);
            local_140 = as_u32(v59);
            sub_1402d2e70(local_f0, &a7);
            ((fn_t)v58)(a1, &local_138, &local_148, local_f0, v1, 0) /* likely */;
            if (v20 == 1) break;
            v19 = v19 + 12;
            v2 = as_f32(shadow_2);
            v15 = as_f32(local_120);
            v3 = as_f32(shadow_3);
            v4 = as_f32(local_168);
            v20 = v20 - 1;
        }
        if (v18 == 1) {
            return;
        }
        v17 = v17 + 12;
        v2 = as_f32(shadow_2);
        v15 = as_f32(local_120);
        v3 = as_f32(shadow_3);
        v4 = as_f32(local_168);
        v18 = v18 - 1;
    }
}
