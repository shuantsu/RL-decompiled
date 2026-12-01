/* sub_141784650 @ 0x141784650
 * 1117 bytes, 22 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417846dc sub_14177ad10
 *   0x1417846ec sub_14177ace0
 *   0x14178470d sub_141771df0
 *   0x14178471d sub_14177ace0
 *   0x141784889 sub_14177ad10
 *   0x141784899 sub_14177ace0
 *   0x1417848c7 sub_14177ad10
 *   0x1417848d8 sub_14177ace0
 *   0x1417848fd sub_141771df0
 *   0x14178494b sub_141784650
 *   0x141784963 sub_141784650
 *   0x1417849a6 (indirect)
 *   0x1417849ce sub_141788780
 *   0x1417849e3 sub_14177ace0
 *   0x141784a04 sub_14177ad10
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141784650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x8_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x44_64, f0x48_32, f0x4c_32, f0x50_32, f0x50_64, f0x54_32, f0x58_32, … (18 in all) */

struct s_141784650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784650_1) == 52, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141784650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784650_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141784650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784650_33) == 12, "");

struct s_141784650_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784650_34) == 12, "");

struct s_141784650_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784650_35) == 12, "");

struct s_141784650_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784650_36) == 12, "");

struct s_141784650_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784650_37) == 12, "");

struct s_141784650_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784650_38) == 12, "");

// 0x141784650 sub_141784650 (1117 bytes)
// likely: that there is no result (heuristic)
void sub_141784650(struct class_142074030 *this, struct s_141784650_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v20, *v31;
    struct s_141784650_32 *v2;
    uint32_t v3, v8, v26, v27, v28, v29, v32, v34;
    struct s_141784650_33 *v4;
    float v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v7, v19, v36, v37, v38;
    bool v21;
    uint8_t v22;
    struct s_14177ace0_0 *v23;
    struct s_141784650_37 *v24;
    struct s_141784650_38 *v25;
    struct s_141784650_34 *v30;
    struct s_141784650_35 *v33;
    struct s_141784650_36 *v35;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_128[12];
    uint8_t local_11c[12];
    uint8_t local_110[12];
    uint8_t local_104[12];
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[12];
    uint8_t local_d4[12];
    uint8_t local_c8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    if ((this->f0x8_8 & 4) != 0) {
        return;
    }
    for (;;) {
        v1 = (void *)a2 + 12;
        v2 = (struct s_141784650_32 *)sub_14177ace0(sub_14177ad10(v1, local_110, a2), local_104, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_168 = v2->f0x0_64;
        local_160 = v3;
        v4 = (struct s_141784650_33 *)sub_14177ace0(sub_141771df0(v1, local_f8, a2), local_ec, 0.5f);
        v5 = this->f0x50_f32 - *(float_u *)local_168;
        v6 = this->f0x38_f32;
        v7 = v4->f0x0_64;
        v8 = v4->f0x8_32;
        this->f0x78_32 = this->f0x78_32 + 1;
        *(uint64_u *)local_158 = v7;
        v9 = *(float_u *)local_158;
        local_150 = v8;
        if (as_f32(as_u32(v5) & 0x7fffffff) > v6 + v9) break;
        v10 = this->f0x54_f32 - *(float_u *)&local_168[4];
        v11 = this->f0x3c_f32;
        v12 = *(float_u *)&local_158[4];
        if (as_f32(as_u32(v10) & 0x7fffffff) > v11 + v12) break;
        v13 = this->f0x58_f32 - as_f32(local_160);
        v14 = this->f0x40_f32;
        v15 = as_f32(local_150);
        if (as_f32(as_u32(v13) & 0x7fffffff) > v14 + v15) break;
        v16 = this->f0x48_f32;
        v17 = this->f0x4c_f32;
        if (as_f32((uint32_t)((uint128_t)as_u32(v16 * v13 - v17 * v10) & 0x7fffffff)) > v14 * v12 + v11 * v15) break;
        v18 = this->f0x44_f32;
        if (as_f32(as_u32(v17 * v5 - v18 * v13) & 0x7fffffff) > v14 * v9 + v6 * v15) break;
        if (as_f32((uint32_t)((uint128_t)as_u32(v18 * v10 - v16 * v5) & 0x7fffffff)) > v11 * v9 + v6 * v12) break;
        v19 = a2->f0x18_64;
        shadow_0 = (uint64_t)&a2->f0x18_64;
        v20 = (void *)(v19 & 0xfffffffffffffffe);
        v21 = v20 == NULL;
        if (v21) {
            v22 = (uint8_t)((fn_t)shadow_2)(a2->f0x28_64, a2->f0x30_32, (void *)this + 156, shadow_3) /* likely */;
            if ((v22 & 1) != 0) {
                this->f0x8_32 = this->f0x8_32 | 4;
                break;
            }
            if ((v22 & 2) == 0) break;
            v23 = (struct s_14177ace0_0 *)sub_141788780(local_128, 0.5f, (void *)this + 44);
            v24 = (struct s_141784650_37 *)sub_14177ace0(v23, local_11c, this->f0x9c_32);
            this->f0x44_64 = v24->f0x0_64;
            this->f0x4c_32 = v24->f0x8_32;
            v25 = (struct s_141784650_38 *)sub_14177ad10((void *)this + 32, local_128, (void *)this + 68);
            v26 = this->f0x48_32;
            this->f0x50_64 = v25->f0x0_64;
            v27 = v25->f0x8_32;
            v28 = this->f0x44_32;
            this->f0x3c_32 = v26 & 0x7fffffff;
            this->f0x38_32 = v28 & 0x7fffffff;
            v29 = (uint128_t)this->f0x4c_32 & 0x7fffffff;
            this->f0x58_32 = v27;
            this->f0x40_32 = v29;
            break;
        }
        v30 = (struct s_141784650_34 *)sub_14177ace0(sub_14177ad10(v20 + 12, local_e0, v20), local_d4, 0.5f);
        v31 = (void *)(v21 ? 0 : (uint64_t)v20 + 56);
        v32 = v30->f0x8_32;
        local_138 = v30->f0x0_64;
        local_130 = v32;
        v33 = (struct s_141784650_35 *)sub_14177ace0(sub_14177ad10(v31 + 12, local_c8, v31), local_11c, 0.5f);
        v34 = v33->f0x8_32;
        local_148 = v33->f0x0_64;
        local_140 = v34;
        v35 = (struct s_141784650_36 *)sub_141771df0(&local_138, local_128, &local_148);
        v36 = shadow_3;
        v37 = shadow_2;
        if (!(this->f0x30_f32 * v35->f0x4_f32 + this->f0x2c_f32 * v35->f0x0_f32 + this->f0x34_f32 * v35->f0x8_f32 > 0.0f)) {
            sub_141784650(this, v20, v37, v36) /* likely */;
            v38 = *(uint64_u *)shadow_0 & 0xfffffffffffffffe;
            if (v38 == 0) {
                a2 = NULL;
            } else {
                a2 = (struct s_141784650_1 *)(v38 + 56);
            }
        } else {
            sub_141784650(this, v31, v37, v36) /* likely */;
            a2 = (struct s_141784650_1 *)(*(uint64_u *)shadow_0 & 0xfffffffffffffffe);
        }
        if ((this->f0x8_8 & 4) != 0) break;
    }
    return;
}
