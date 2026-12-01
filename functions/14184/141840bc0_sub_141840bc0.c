/* sub_141840bc0 @ 0x141840bc0
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpJoint.cpp
 * 1174 bytes, 26 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141840be7 (indirect)
 *   0x141840c1c sub_141748260
 *   0x141840ce3 sub_14176caa0
 *   0x141840d13 sub_14182d0c0
 *   0x141840dff sub_14182d0c0
 *   0x141840f46 sub_1409c5b10
 *   0x141840f58 (indirect)
 *   0x141840f71 sub_141821590
 *   0x141840f8b (indirect)
 *   0x141840fb9 (indirect)
 *   0x141840fd5 (indirect)
 *   0x141841002 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x14208bcb0 "..\\..\\Physics\\src\\NpJoint.cpp"
 *   0x14208bcf0 "Joint::setGlobalAxis: Joint is broken. Broken joints can't b..."
 *   0x14208bd3c "Axis 1"
 *   0x14208bd44 "Axis 2"
 *   0x14208bd50 "Normal 1"
 *   0x14208bd60 "Normal 2"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141840bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141840bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840bc0_0) == 56, "");

struct s_141840bc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840bc0_1) == 12, "");

struct s_141840bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840bc0_32) == 72, "");

struct s_141840bc0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840bc0_33) == 36, "");

struct s_141840bc0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840bc0_34) == 36, "");

struct s_141840bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840bc0_35) == 40, "");

struct s_141840bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840bc0_36) == 40, "");

// 0x141840bc0 sub_141840bc0 (1174 bytes)
// likely: that there is no result (heuristic)
void sub_141840bc0(struct s_141840bc0_0 *a1, struct s_141840bc0_1 *a2)
{
    void *v1, *v7, *v40, *v43, *v46;
    float v2, v3, v4, v5, v6, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39;
    uint32_t v8, v9, v11, v26, v47;
    struct s_141840bc0_32 *v10, *v25, *v41;
    uint64_t v12, v27;
    struct s_141840bc0_33 *v13;
    struct s_141840bc0_34 *v28;
    struct s_141840bc0_35 *v42;
    bool v44;
    struct s_141840bc0_36 *v45;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[56];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x30_64;
    shadow_0 = 0;
    if ((uint32_t)VCALL(v1, 22)(v1) /* likely */ == 2) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(1, "..\\..\\Physics\\src\\NpJoint.cpp", 242, 0, "Joint::setGlobalAxis: Joint is broken. Broken joints can't be manipulated!");
            return;
        }
        __trap("bp");
    }
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    local_148 = as_u32(v2);
    local_144 = as_u32(v3);
    local_140 = as_u32(v4);
    v5 = f32_sqrt(v2 * v2 + v3 * v3 + v4 * v4);
    if (f32_lessgreater(v5, 0.0f)) {
        v6 = 1.0f / v5;
        local_148 = as_u32(v2 * v6);
        local_144 = as_u32(v3 * v6);
        local_140 = as_u32(v4 * v6);
    }
    sub_14176caa0(&local_148, local_a0, &local_138);
    v7 = (void *)a1 + 32;
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)v7;
        if (v10 == NULL) {
            v11 = local_144;
            local_10c = local_148;
            local_104 = local_140;
            local_108 = v11;
            v12 = (uint64_t)&local_10c;
        } else {
            v13 = (struct s_141840bc0_33 *)sub_14182d0c0(v10, local_90);
            v14 = as_f32(local_144);
            v15 = as_f32(local_148);
            v16 = as_f32(local_140);
            v17 = v14 * v13->f0x10_f32;
            v18 = v14 * v13->f0x14_f32;
            v19 = v16 * v13->f0x1c_f32;
            v20 = v16 * v13->f0x20_f32;
            local_118 = as_u32(v14 * v13->f0xc_f32 + v15 * v13->f0x0_f32 + v16 * v13->f0x18_f32);
            v21 = v15 * v13->f0x8_f32 + v18 + v20;
            local_114 = as_u32(v15 * v13->f0x4_f32 + v17 + v19);
            local_110 = as_u32(v21);
            v12 = (uint64_t)&local_118;
            v8 = v8 | 1;
        }
        v22 = *(float_u *)v12;
        v23 = *(float_u *)(v12 + 4);
        v24 = *(float_u *)(v12 + 8);
        local_128 = as_u32(v22);
        local_124 = as_u32(v23);
        local_120 = as_u32(v24);
        if (((uint8_t)v8 & 1) != 0) {
            v8 = v8 & 0xfffffffe;
        }
        v25 = *(ptr_u *)v7;
        if (v25 == NULL) {
            v26 = local_134;
            local_f4 = local_138;
            local_ec = local_130;
            local_f0 = v26;
            v27 = (uint64_t)&local_f4;
        } else {
            v28 = (struct s_141840bc0_34 *)sub_14182d0c0(v25, local_90);
            v29 = as_f32(local_134);
            v30 = as_f32(local_138);
            v31 = as_f32(local_130);
            v24 = as_f32(local_120);
            v23 = as_f32(local_124);
            v32 = v30 * v28->f0x4_f32;
            v33 = v30 * v28->f0x8_f32;
            v22 = as_f32(local_128);
            v34 = v31 * v28->f0x20_f32;
            v35 = v31 * v28->f0x1c_f32;
            local_100 = as_u32(v29 * v28->f0xc_f32 + v30 * v28->f0x0_f32 + v31 * v28->f0x18_f32);
            v36 = v29 * v28->f0x14_f32 + v33 + v34;
            local_fc = as_u32(v29 * v28->f0x10_f32 + v32 + v35);
            local_f8 = as_u32(v36);
            v27 = (uint64_t)&local_100;
            v8 = v8 | 2;
        }
        v37 = *(float_u *)v27;
        v38 = *(float_u *)(v27 + 4);
        v39 = *(float_u *)(v27 + 8);
        local_e8 = as_u32(v37);
        local_e4 = as_u32(v38);
        local_e0 = as_u32(v39);
        if (((uint8_t)v8 & 2) != 0) {
            v8 = v8 & 0xfffffffd;
        }
        local_cc = as_u32(v38);
        local_d8 = as_u32(v37);
        local_c0 = as_u32(v39);
        local_d4 = as_u32(v39 * v23 - v38 * v24);
        local_d0 = as_u32(v22);
        local_c4 = as_u32(v23);
        local_c8 = as_u32(v37 * v24 - v39 * v22);
        local_b8 = as_u32(v24);
        local_bc = as_u32(v38 * v22 - v37 * v23);
        sub_1409c5b10(&local_d8, local_b0);
        v40 = (void *)a1->f0x30_64;
        VCALL(v40, 17)(v40, v9, local_b0) /* likely */;
        v41 = *(ptr_u *)v7;
        if (v41 != NULL && v41->f0x40_64 != 0) {
            sub_141821590((void *)v41 + 40);
        }
        v42 = *(ptr_u *)&g_1425578c8;
        if (v42 == NULL) {
            __trap("bp");
        }
        v43 = (void *)VCALL(&v42->f0x20_64, 6)((void *)v42 + 32) /* likely */;
        v44 = v9 == 0;
        VCALL(v43, 16)(v43, &local_128, a1, 0, v44 ? (uint64_t)"Axis 1" : (uint64_t)"Axis 2", 8) /* likely */;
        v45 = *(ptr_u *)&g_1425578c8;
        if (v45 == NULL) {
            __trap("bp");
        }
        v46 = (void *)VCALL(&v45->f0x20_64, 6)((void *)v45 + 32) /* likely */;
        VCALL(v46, 16)(v46, &local_e8, a1, 0, v44 ? (uint64_t)"Normal 1" : (uint64_t)"Normal 2", 8) /* likely */;
        v47 = v9 + 1;
        v7 = v7 + 8;
        v9 = v47;
    } while (v9 < 2);
    return;
}
