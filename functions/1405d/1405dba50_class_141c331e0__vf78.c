/* class_141c331e0::vf78 @ 0x1405dba50
 * name: class_141c331e0::vf78 (vtable); C name class_141c331e0__vf78
 * 629 bytes, 32 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dba6e class_141c2fab0::vf78
 *   0x1405dbab7 sub_140324c10
 *   0x1405dbada memcpy (import)
 *   0x1405dbaea sub_1403c4d50
 *   0x1405dbb10 sub_1403963c0
 *   0x1405dbb25 sub_140324820
 *   0x1405dbb33 (indirect)
 *   0x1405dbb3f (indirect)
 *   0x1405dbb7e sub_14053b0c0
 *   0x1405dbb8a sub_14053e3c0
 *   0x1405dbc08 (indirect)
 *   0x1405dbc4f (indirect)
 *   0x1405dbc5b (indirect)
 *   0x1405dbc6e (indirect)
 *   0x1405dbca4 sub_1405c9a60
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2d718 u"Actor Factory created %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b14f0 g_1422b14f0 read 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141c331e0 (slot 78, overrides class_141c2fab0::vf78; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141c331e0 vtable_141c331e0 [code]
 *   slot 78 of 0x141c3b500 vtable_141c3b500 [code]
 * interface:
 *   signature: i64@rax class_141c331e0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c331e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_32 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405dba50_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[48];
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[64];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[7];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dba50_16) == 264, "");

struct s_1405dba50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[180];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dba50_32) == 356, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405dba50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405dba50_34 * */
    uint8_t _pad_0x58[308];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[244];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[80];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dba50_33) == 740, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405dba50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405dba50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dba50_34) == 136, "");

// 0x1405dba50 class_141c331e0__vf78 (629 bytes)
// likely: the result (heuristic)
struct s_1405dba50_16 *class_141c331e0__vf78(struct class_141c331e0 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405dba50_16 *v1;
    struct s_1405dba50_32 *v2;
    uint32_t v3, v10, v13, v14;
    uint64_t v4, v6, v8, v15;
    int32_t v5, v12;
    struct s_1405dba50_33 *v7;
    void *v9, *v16;
    struct s_1405dba50_34 *v11;
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = (struct s_1405dba50_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_1405dba50_32 *)this->f0xa0_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x38_32 != -1) {
        sub_1403c4d50((void *)v2 + 72, &local_30);
        v3 = *(uint32_u *)local_28;
    } else {
        local_30 = 0;
        *(uint32_u *)local_28 = 16;
        *(uint32_u *)&local_28[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_30 = v4;
        v5 = *(uint32_u *)local_28;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_28;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Actor Factory created %s", v3 != 0 ? local_30 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_28 = 0;
    v6 = local_30;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    VCALL(v1, 146)(v1, 0) /* likely */;
    VCALL(v1, 188)(v1) /* likely */;
    if ((int32_t)v1->f0x78_32 < 1) {
        v7 = NULL;
    } else {
        v7 = NULL;
        v8 = 0;
        v9 = *(ptr_u *)&g_1424f66a0;
        v10 = 0;
        while (v7 == NULL) {
            v7 = *(ptr_u *)(v8 + v1->f0x70_64);
            if (v7 != NULL) {
                if (v9 == NULL) {
                    *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                    sub_14053e3c0();
                    v9 = *(ptr_u *)&g_1424f66a0;
                    if (v9 == NULL) goto continue_b19;
                }
                v11 = (struct s_1405dba50_34 *)v7->f0x50_64;
                if (v11 == NULL) {
                    v7 = NULL;
                } else {
                    while (v11 != v9) {
                        v11 = (struct s_1405dba50_34 *)v11->f0x80_64;
                        if (v11 == NULL) {
                            v7 = NULL;
                            break;
                        }
                    }
                }
            }
        continue_b19:
            v12 = v10 + 1;
            if (v12 >= (int32_t)v1->f0x78_32) break;
            v8 = v8 + 8;
            v10 = v12;
        }
    }
    v7->f0x288_64 = this->f0xa0_64;
    v7->f0x2e0_32 = *(uint32_u *)(this->f0xa0_64 + 168);
    v1->f0xac_64 = this->f0xa8_64;
    v1->f0xb4_32 = this->f0xb0_32;
    VCALL(v1, 187)(v1) /* likely */;
    v13 = v1->f0x104_32;
    if (((uint8_t)v13 & 1) != 0) {
        v14 = v13 & 0xfffffffe;
        v1->f0x104_32 = v14;
        if ((v1->f0x78_32 != 0 || ((uint8_t)v14 & 2) != 0) && (v1->f0xf8_8 & 0x10) == 0) {
            v15 = v1->f0x10_64;
            if (!((v15 >> 61) & 1) && (v15 & 0x600) == 0) {
                VCALL(v1, 191)(v1, 0) /* likely */;
            }
        }
    }
    VCALL(v1, 144)(v1) /* likely */;
    v16 = *(ptr_u *)&g_1422b14f0;
    VCALL(v16, 13)(v16, v1) /* likely */;
    if (*(uint32_u *)(this->f0xa0_64 + 352) != 0) {
        v7->f0x18c_32 = v7->f0x18c_32 | 0x800000;
        v7->f0x190_32 = v7->f0x190_32 | 0x1000;
        v1->f0x100_32 = v1->f0x100_32 & 0xfdffffff;
    }
    sub_1405c9a60(v1, 1);
    return v1;
}
