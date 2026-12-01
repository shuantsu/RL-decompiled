/* sub_140a51e90 @ 0x140a51e90
 * 602 bytes, 24 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a51f06 sub_1402d7bd0
 *   0x140a51f2e sub_140324c10
 *   0x140a51f47 sub_1402d58b0
 *   0x140a51faf sub_1402d85e0
 *   0x140a51ff1 sub_1404c8f00
 *   0x140a52006 sub_140324820
 *   0x140a5203a sub_1402d7bd0
 *   0x140a5205b sub_140324c10
 *   0x140a5206d sub_140a52bc0
 *   0x140a52081 sub_140a5a8f0
 *   0x140a520a0 sub_1402d7bd0
 *   0x140a520c1 sub_140324c10
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d26e00 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a51e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26ac0; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0xa8_64, f0x110_64, f0x128_64 */

struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5cb0_64, f0x5cb8_32, f0x5cbc_32, f0x5cd0_64, f0x5ce0_32, f0x5ce4_32, f0x60d8_64 */

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a51e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51e90_32) == 16, "");

struct s_140a51e90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51e90_33) == 16, "");

// 0x140a51e90 sub_140a51e90 (602 bytes)
// likely: that there is no result (heuristic)
void sub_140a51e90(struct class_141d26e00 *this, struct class_141d26ac0 *a2)
{
    int32_t v1, v3, v4, v15, v16, v17, v22, v23, v24;
    uint32_t v2;
    uint64_t v5, v6, v8, v9, v10, v11, v14, v18, v19, v20, v25, v26;
    struct s_1402d58b0_0 *v7;
    void *v12;
    struct s_140a51e90_32 *v13;
    struct s_140a51e90_33 *v21;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x5ce4_32;
    if (v1 < 1) {
        v2 = this->f0x5cb8_32;
        v3 = v2 + 1;
        this->f0x5cb8_32 = v3;
        v4 = this->f0x5cbc_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
            this->f0x5cbc_32 = v5;
            v6 = this->f0x5cb0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                this->f0x5cb0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        v7 = (void *)this + 0x5cc0;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)this->f0x5ce0_32;
        this->f0x5ce0_32 = *(uint32_u *)(this->f0x5cb0_64 + (v8 << 3));
        this->f0x5ce4_32 = v1 - 1;
        v7 = (void *)this + 0x5cc0;
    }
    v9 = this->f0x5cd0_64;
    v10 = ((v9 == 0 ? (uint64_t)v7 : 0) | v9) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    a2->f0x30_32 = v8;
    *(ptr_u *)(this->f0x5cb0_64 + ((int64_t)(int32_t)v8 << 3)) = a2;
    v11 = a2->f0x110_64;
    if (v11 != 0) {
        v12 = (void *)(a2->f0x128_64 + 0x60d8);
        v13 = (struct s_140a51e90_32 *)sub_1402d85e0(v12, v11);
        if (v13 == NULL) {
            *(uint128_u *)local_48 = 0;
            local_38 = v11;
            local_30 = 0;
            *(uint64_u *)local_48 = 0;
            local_28 = 0;
            *(uint64_u *)&local_48[8] = 0;
            sub_1404c8f00(v12, &shadow_0, &local_38, 0);
            local_28 = 0;
            v14 = local_30;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            v13 = (struct s_140a51e90_32 *)(*(uint64_u *)v12 + (((int64_t)(int32_t)shadow_0 << 5) + 8));
        }
        v15 = v13->f0x8_32;
        v16 = v15 + 1;
        v13->f0x8_32 = v16;
        v17 = v13->f0xc_32;
        if (v16 > v17) {
            v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
            v13->f0xc_32 = v18;
            v19 = v13->f0x0_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                v13->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v13->f0x0_64 + ((int64_t)v15 << 3)) = a2;
    }
    sub_140a52bc0(a2);
    v20 = a2->f0xa8_64;
    if (v20 == 0) {
        return;
    }
    v21 = (struct s_140a51e90_33 *)sub_140a5a8f0(this, v20);
    v22 = v21->f0x8_32;
    v23 = v22 + 1;
    v21->f0x8_32 = v23;
    v24 = v21->f0xc_32;
    if (v23 > v24) {
        v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
        v21->f0xc_32 = v25;
        v26 = v21->f0x0_64;
        if (v26 != 0 || (int32_t)v25 >= 1) {
            v21->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v21->f0x0_64 + ((int64_t)v22 << 3)) = a2;
    return;
}
