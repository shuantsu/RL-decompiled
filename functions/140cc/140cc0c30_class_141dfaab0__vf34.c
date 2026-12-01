/* class_141dfaab0::vf34 @ 0x140cc0c30
 * name: class_141dfaab0::vf34 (vtable); C name class_141dfaab0__vf34
 * 1024 bytes, 39 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0880, unwind sub_1419f0890
 * calls:
 *   0x140cc0c9d sub_140dc2060
 *   0x140cc0d44 sub_140cd6ef0
 *   0x140cc0d7f (indirect)
 *   0x140cc0db6 (indirect)
 *   0x140cc0de7 (indirect)
 *   0x140cc0e47 (indirect)
 *   0x140cc0e60 (indirect)
 *   0x140cc0e98 (indirect)
 *   0x140cc0edc (indirect)
 *   0x140cc0ef5 (indirect)
 *   0x140cc0f33 (indirect)
 *   0x140cc0fb9 (indirect)
 *   0x140cc0fd2 (indirect)
 *   0x140cc0feb (indirect)
 *   0x140cc1010 sub_140dc2070
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ddd140 u"GFxDrawProcessedPrimitive"
 * globals:
 *   0x1423c1784 g_1423c1784 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 34, overrides _purecall) [likely]
 * vtable slots:
 *   slot 34 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf34(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cc0c30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cc0c30_2 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140cc0c30_32 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc0c30_2) == 80, "");

struct s_140cc0c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cd6ef0_1 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_140cc0c30_2 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc0c30_1) == 76, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x34_32, f0x38_32, f0x3c_32, f0x50_32 */

struct s_140cc0c30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140cc0c30_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_140cc0c30_37 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_140cc0c30_35 * */
    uint64_t f0x60_64; /* struct s_140cc0c30_36 * */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc0c30_32) == 128, "");

struct s_140cc0c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc0c30_33) == 16, "");

struct s_140cd6ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_140cc0c30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc0c30_34) == 64, "");

struct s_140cc0c30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc0c30_35) == 72, "");

struct s_140cc0c30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc0c30_36) == 72, "");

struct s_140cc0c30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140cc0c30_32 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc0c30_37) == 80, "");

// 0x140cc0c30 class_141dfaab0__vf34 (1024 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf34(struct class_141dfaab0 *this, struct s_140cc0c30_1 *a2, struct s_140cc0c30_2 *a3, void *a4)
{
    void *v1, *v8, *v11, *v14, *v18, *v19, *v20, *v23, *v24, *v25, *v27, *v29, *v30, *v31;
    struct s_140cc0c30_32 *v2;
    uint32_t v3, v4, v15;
    struct s_140cc0c30_34 *v5;
    uint64_t v6, v9, v12, v16, v21;
    bool v7, v10, v13, v17, v22;
    struct s_140cc0c30_37 *v26, *v28;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    if (a2->f0x48_32 == 0) {
        return;
    }
    if (a3 == NULL) {
        a3 = (struct s_140cc0c30_2 *)a2->f0x30_64;
    }
    if (*(uint32_u *)&g_1423c1784 != 0) {
        *(uint16_u *)&shadow_1[1] = 0xb400;
        *(uint8_t *)shadow_1 = 180;
        *(uint8_t *)&shadow_1[3] = 255;
        sub_140dc2060();
    }
    if (a3 != a4) {
        v1 = (void *)shadow_3;
        do {
            v2 = (struct s_140cc0c30_32 *)a3->f0x20_64;
            v3 = a3->f0x48_32;
            if (v2 == NULL) goto continue_b35;
            v4 = this->f0x50_32;
            *(uint32_u *)shadow_1 = v4;
            if (a2->f0x48_32 != 0 && (*(uint8_t *)(*(uint64_u *)*(uint64_u *)a2->f0x40_64 + 15) & 0x10) != 0) {
                *(uint32_u *)shadow_1 = v4 | 0x10;
            }
            v5 = (struct s_140cc0c30_34 *)sub_140cd6ef0((void *)this + 1672, a2->f0x20_64, shadow_1, a3->f0x28_32, a3->f0x30_64, v3, this->f0x28_64, ((uint64_t)a3->f0x4c_32 << 4) + a2->f0x40_64, (void *)this + 0x33f8);
            local_78 = v5->f0x0_64;
            local_70 = v5->f0x8_64;
            v6 = v5->f0x10_64;
            local_68 = v6;
            v7 = v6 == 0;
            if (!v7) {
                v8 = *(ptr_u *)&g_1424f43b0;
                VCALL(v8, 210)(v8, v6) /* likely */;
            }
            local_60 = v5->f0x18_64;
            local_58 = v5->f0x20_64;
            v9 = v5->f0x28_64;
            local_50 = v9;
            v10 = v9 == 0;
            if (!v10) {
                v11 = *(ptr_u *)&g_1424f43b0;
                VCALL(v11, 207)(v11, v9) /* likely */;
            }
            local_48 = v5->f0x30_64;
            v12 = v5->f0x38_64;
            local_40 = v12;
            v13 = v12 == 0;
            if (!v13) {
                v14 = *(ptr_u *)&g_1424f43b0;
                VCALL(v14, 204)(v14, v12) /* likely */;
            }
            if (a3->f0x28_32 == 2) {
                this->f0x38_32 = this->f0x38_32 + v3;
                v15 = v2->f0x4c_32 / 3 * v3;
            } else {
                this->f0x38_32 = this->f0x38_32 + v2->f0x34_32;
                v15 = v2->f0x4c_32 / 3;
            }
            this->f0x3c_32 = this->f0x3c_32 + v15;
            *(uint32_u *)shadow_1 = v2->f0x68_32;
            local_88 = *(uint32_u *)a3->f0x30_64;
            v16 = *(uint64_u *)(v2->f0x58_64 + 64);
            v17 = v16 == 0;
            if (!v17) {
                v18 = *(ptr_u *)&g_1424f43b0;
                VCALL(v18, 202)(v18, v16) /* likely */;
            }
            if (!v17) {
                v19 = *(ptr_u *)&g_1424f43b0;
                VCALL(v19, 228)(v19, v16) /* likely */;
            }
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 90)(v20, 0, v16, local_88, *(uint32_u *)shadow_1, 0, 0, 1) /* likely */;
            *(uint32_u *)shadow_1 = v2->f0x4c_32 / 3;
            local_80 = v2->f0x78_64 >> 1;
            local_88 = v2->f0x48_32;
            v21 = *(uint64_u *)(v2->f0x60_64 + 64);
            v22 = v21 == 0;
            if (!v22) {
                v23 = *(ptr_u *)&g_1424f43b0;
                VCALL(v23, 203)(v23, v21) /* likely */;
            }
            if (!v22) {
                v24 = *(ptr_u *)&g_1424f43b0;
                VCALL(v24, 229)(v24, v21) /* likely */;
            }
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 165)(v25, v21, 0, 0, 0, local_88, (uint32_t)local_80, *(uint32_u *)shadow_1) /* likely */;
            this->f0x34_32 = this->f0x34_32 + 1;
            v26 = (struct s_140cc0c30_37 *)v2->f0x10_64;
            *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
            *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
            v2->f0x0_64 = 0xffffffffffffffff;
            v2->f0x8_64 = 0xffffffffffffffff;
            v27 = (void *)v26 + ((int64_t)(int32_t)v2->f0x18_32 + 1) * 24;
            *(uint64_u *)v27 = *(uint64_u *)v27 - v2->f0x40_64;
            v28 = (struct s_140cc0c30_37 *)v2->f0x10_64;
            v2->f0x18_32 = 2;
            v2->f0x8_64 = v28->f0x40_64;
            v2->f0x0_64 = (uint64_t)v28 + 56;
            *(ptr_u *)v28->f0x40_64 = v2;
            v28->f0x40_64 = (uint64_t)v2;
            v28->f0x48_64 = v28->f0x48_64 + v2->f0x40_64;
            if (!v13) {
                v29 = *(ptr_u *)&g_1424f43b0;
                VCALL(v29, 230)(v29, v12) /* likely */;
            }
            if (!v10) {
                v30 = *(ptr_u *)&g_1424f43b0;
                VCALL(v30, 233)(v30, v9) /* likely */;
            }
            if (!v7) {
                v31 = *(ptr_u *)&g_1424f43b0;
                VCALL(v31, 236)(v31, v6) /* likely */;
            }
            v1 = (void *)shadow_3;
        continue_b35:
            a3 = (struct s_140cc0c30_2 *)a3->f0x8_64;
        } while (a3 != v1);
    }
    if (*(uint32_u *)&g_1423c1784 != 0) {
        sub_140dc2070();
    }
    return;
}
