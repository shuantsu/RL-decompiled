/* class_141c32f40::vf78 @ 0x1405db870
 * name: class_141c32f40::vf78 (vtable); C name class_141c32f40__vf78
 * 468 bytes, 30 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405db87d class_141c2fab0::vf78
 *   0x1405db8ae (indirect)
 *   0x1405db916 sub_1402d7bd0
 *   0x1405db93e sub_140324c10
 *   0x1405db974 sub_140601300
 *   0x1405db9c8 (indirect)
 *   0x1405db9d4 (indirect)
 *   0x1405dba20 (indirect)
 *   0x1405dba33 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c32f40 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c32f40 vtable_141c32f40 [code]
 * interface:
 *   signature: i64@rax class_141c32f40__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c32f40; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405db870_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[360];
    uint64_t f0x270_64; /* struct s_1405db870_32 * */
    uint8_t _pad_0x278[16];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db870_16) == 656, "");

struct s_1405db870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_1405db870_33 * */
    uint8_t _pad_0x2a0[264];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db870_32) == 952, "");

struct s_1405db870_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405db870_34 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db870_33) == 312, "");

struct s_1405db870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405db870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db870_34) == 136, "");

// 0x1405db870 class_141c32f40__vf78 (468 bytes)
// likely: the result (heuristic)
struct s_1405db870_16 *class_141c32f40__vf78(struct class_141c32f40 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405db870_16 *v1;
    struct s_1405db870_32 *v2;
    int32_t v3, v4, v5;
    uint64_t v6, v7, v9, v15;
    struct s_1405db870_33 *v8;
    struct s_1405db870_34 *v10;
    uint32_t v11, v13, v14;
    void *v12;

    v1 = (struct s_1405db870_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    if (this->f0xa0_64 == 0) {
        return v1;
    }
    VCALL(v1, 188)(v1) /* likely */;
    *(uint64_u *)(v1->f0x270_64 + 640) = this->f0xa0_64;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v1->f0x288_64 = this->f0xa0_64;
    }
    if (this->f0xa8_64 != 0) {
        v2 = (struct s_1405db870_32 *)v1->f0x270_64;
        v3 = v2->f0x3b0_32;
        v4 = v2->f0x3b4_32;
        v5 = v3 + 1;
        v2->f0x3b0_32 = v5;
        if (v5 > v4) {
            v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
            v2->f0x3b4_32 = v6;
            v7 = v2->f0x3a8_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                v2->f0x3a8_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(v2->f0x3a8_64 + ((int64_t)v3 << 3)) = this->f0xa8_64;
    }
    v8 = *(ptr_u *)(v1->f0x270_64 + 664);
    if (v8 != NULL) {
        v9 = sub_140601300();
        if (v9 != 0) {
            v10 = (struct s_1405db870_34 *)v8->f0x50_64;
            if (v10 == NULL) goto L_b19;
            while ((uint64_t)v10 != v9) {
                v10 = (struct s_1405db870_34 *)v10->f0x80_64;
                if (v10 == NULL) goto L_b19;
            }
        }
        v8->f0x130_64 = this->f0xb0_64;
        if (this->f0xb0_64 != 0) {
            VCALL(v8, 83)(v8, 1, 1.0f, 0.0) /* likely */;
        }
    }
L_b19:
    VCALL(v1, 187)(v1) /* likely */;
    v11 = v1->f0x104_32;
    if (((uint8_t)v11 & 1) == 0) {
        v12 = *(ptr_u *)&g_1422b14f0;
        VCALL(v12, 13)(v12, v1) /* likely */;
        return v1;
    }
    v13 = v11 & 0xfffffffe;
    v14 = v1->f0x78_32;
    v1->f0x104_32 = v13;
    if ((v14 != 0 || ((uint8_t)v13 & 2) != 0) && (v1->f0xf8_8 & 0x10) == 0) {
        v15 = v1->f0x10_64;
        if (!((v15 >> 61) & 1) && (v15 & 0x600) == 0) {
            VCALL(v1, 191)(v1, 0) /* likely */;
        }
    }
    v12 = *(ptr_u *)&g_1422b14f0;
    VCALL(v12, 13)(v12, v1) /* likely */;
    return v1;
}
