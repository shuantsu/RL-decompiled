/* class_142012460::vf29 @ 0x1413f5f60
 * name: class_142012460::vf29 (vtable); C name class_142012460__vf29
 * 668 bytes, 42 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5f7a (indirect)
 *   0x1413f5f86 (indirect)
 *   0x1413f5f95 sub_14135f720
 *   0x1413f5fc4 sub_1413b7380
 *   0x1413f5ff3 sub_14135f680
 *   0x1413f6001 sub_14135f700
 *   0x1413f6019 (indirect)
 *   0x1413f603f (indirect)
 *   0x1413f6051 sub_14135f680
 *   0x1413f605e sub_14135f700
 *   0x1413f6073 sub_14135f700
 *   0x1413f6099 (indirect)
 *   0x1413f60b1 (indirect)
 *   0x1413f60c8 (indirect)
 *   0x1413f6105 sub_14135f700
 *   0x1413f6122 (indirect)
 *   0x1413f615b sub_14135f700
 *   0x1413f6172 (indirect)
 *   0x1413f61c3 sub_1413f5380
 *   0x1413f61e0 sub_14135f720
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142012450 g_142012450 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012460 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x142012460 vtable_142012460 [code]
 * interface:
 *   signature: void class_142012460__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x30_64, f0x40_64, f0x50_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f5f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5f60_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f5f60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64; /* struct class_3866 * */
    uint64_t f0xb0_64; /* struct class_3866 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5f60_33) == 184, "");

struct s_1413f5f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413f5f60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5f60_34) == 32, "");

struct s_1413f5f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5f60_35) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_142012450; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x1413f5f60 class_142012460__vf29 (668 bytes)
// likely: that there is no result (heuristic)
void class_142012460__vf29(struct class_142012460 *this, void *a2)
{
    struct s_14135f720_0 *v1, *v26;
    uint64_t v2, v5, v9, v17, v21, v24, v25, v27;
    int64_t v3;
    struct s_1413f5f60_32 *v4;
    struct s_14135f680_0 *v6;
    struct s_1413f5f60_33 *v7, *v11, *v13, *v14, *v23;
    void *v8, *v15, *v19;
    struct s_14135f680_0 *v10;
    struct s_14135f700_0 *v12;
    struct class_142012450 *v16, *v18;
    struct class_142012450 *v20, *v22;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if ((uint64_t)a2 == this->f0x20_64) {
        return;
    }
    this->vt->vf32(this) /* likely */;
    this->vt->vf24_DumpTempAllocsToFile(this) /* likely */;
    v1 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    v2 = shadow_1;
    this->f0x30_64 = 0;
    if (v2 != 0) {
        v3 = sub_1413b7380((void *)this + 80, &shadow_1);
        if (v3 >= 0 && (uint64_t)this != 0xffffffffffffffb0) {
            v4 = (struct s_1413f5f60_32 *)this->f0x50_64;
            if (v4 != NULL && v3 <= (int64_t)v4->f0x8_64) {
                v5 = (v3 << 5) + (uint64_t)v4 + 40;
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    sub_14135f680(v6);
                }
                v7 = (struct s_1413f5f60_33 *)this->f0x18_64;
                if (v7 != NULL) {
                    sub_14135f700(v7);
                }
                this->f0x18_64 = *(uint64_u *)v5;
                goto L_b35;
            }
        }
        this->vt->vf5_DumpTempAllocsToFile(this) /* likely */;
        v8 = *(ptr_u *)(*(uint64_u *)(shadow_1 + 24) + 24);
        if (v8 != NULL) {
            v9 = VCALL(v8, 2)(v8, &shadow_0) /* likely */;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                sub_14135f680(v10);
            }
            v11 = (struct s_1413f5f60_33 *)this->f0x18_64;
            if (v11 != NULL) {
                sub_14135f700(v11);
            }
            v12 = (struct s_14135f700_0 *)shadow_0;
            this->f0x18_64 = *(uint64_u *)v9;
            if (v12 != NULL) {
                sub_14135f700(v12);
            }
            v13 = (struct s_1413f5f60_33 *)this->f0x18_64;
            if (v13 != NULL) {
                VCALL(v13, 21)(v13, this) /* likely */;
                v14 = (struct s_1413f5f60_33 *)this->f0x18_64;
                VCALL(v14, 19)(v14, (this->f0x40_64 & 0xfffffffffffffffc) + 12) /* likely */;
                v15 = *(ptr_u *)&g_14251f348;
                v16 = (struct class_142012450 *)VCALL(v15, 10)(v15, 24, 0) /* likely */;
                if (v16 != NULL) {
                    v16->vt = (void *)&g_141dfa7f0;
                    v16->f0x8_32 = 1;
                    v16->vt = (void *)&g_142012450;
                    v16->f0x10_64 = (uint64_t)this;
                }
                v17 = this->f0x18_64 + 168;
                v18 = *(ptr_u *)v17;
                if (v18 != NULL) {
                    sub_14135f700(v18);
                }
                *(ptr_u *)v17 = v16;
                v19 = *(ptr_u *)&g_14251f348;
                v20 = (struct class_142012450 *)VCALL(v19, 10)(v19, 24, 0) /* likely */;
                if (v20 != NULL) {
                    v20->vt = (void *)&g_141dfa7f0;
                    v20->f0x8_32 = 1;
                    v20->vt = (void *)&g_142012450;
                    v20->f0x10_64 = (uint64_t)this;
                }
                v21 = this->f0x18_64 + 176;
                v22 = *(ptr_u *)v21;
                if (v22 != NULL) {
                    sub_14135f700(v22);
                }
                *(ptr_u *)v21 = v20;
                v23 = (struct s_1413f5f60_33 *)this->f0x18_64;
                VCALL(v23, 20)(v23, shadow_1) /* likely */;
                local_38 = (uint64_t)&shadow_1;
                local_30 = (uint64_t)&this->f0x18_64;
                v24 = 8;
                v25 = 5381;
                do {
                    v25 = v25 * 0x1003f + *(uint8_t *)(local_58 + v24 + 103);
                    v24 = v24 - 1;
                } while (v24 != 0);
                sub_1413f5380((void *)this + 80, (void *)this + 80, &local_38, v25);
            }
        }
    L_b35:;
    }
    v26 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v26 != NULL) {
        sub_14135f720(v26);
    }
    v27 = shadow_1;
    this->f0x30_64 = 0;
    this->f0x20_64 = v27;
    return;
}
