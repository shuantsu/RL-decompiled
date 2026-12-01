/* class_141d8ac00::vf80 @ 0x140c3b0c0
 * name: class_141d8ac00::vf80 (vtable); C name class_141d8ac00__vf80
 * 897 bytes, 19 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3b113 sub_140324c10
 *   0x140c3b131 memset (import)
 *   0x140c3b213 sub_140bdeba0
 *   0x140c3b239 (indirect)
 *   0x140c3b257 (indirect)
 *   0x140c3b272 ordinal_15 (import)
 *   0x140c3b298 sub_140398300
 *   0x140c3b2bc sub_1403c4d50
 *   0x140c3b2eb sub_140396550
 *   0x140c3b300 sub_140324820
 *   0x140c3b329 (indirect)
 *   0x140c3b344 (indirect)
 *   0x140c3b35c ordinal_15 (import)
 *   0x140c3b382 sub_140398300
 *   0x140c3b3a6 sub_1403c4d50
 *   0x140c3b3d5 sub_140396550
 *   0x140c3b3ea sub_140324820
 *   0x140c3b400 sub_140324820
 *   0x140c3b40e sub_140324820
 *   0x140c3b41b __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d779d0 u"Beacon (%s) sent party reservation request with (%d) players..."
 *   0x141d77a60 u"Beacon (%s) SendRequest() failed to send the packet to the h..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8ac00 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141d8ac00 vtable_141d8ac00 [code]
 * interface:
 *   signature: void class_141d8ac00__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8ac00; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xc8_64, f0x108_8, f0x110_64, f0x118_32, f0x120_8, f0x121_8 */

struct s_140c3b0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b0c0_32) == 8, "");

struct s_140c3b0c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b0c0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3b0c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b0c0_34) == 8, "");

struct s_140c3b0c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b0c0_35) == 12, "");

// 0x140c3b0c0 class_141d8ac00__vf80 (897 bytes)
// likely: that there is no result (heuristic)
void class_141d8ac00__vf80(struct class_141d8ac00 *this)
{
    void *v1, *v7, *v8, *v10, *v21;
    uint64_t v2, v4, v9, v17, v19, v20, v28, v30, v31, v32;
    uint32_t v3, v16, v27;
    int32_t v5, v6;
    struct s_140c3b0c0_34 *v11;
    uint8_t v12, v13, v14, v15, v23, v24, v25, v26;
    struct s_140c3b0c0_35 *v18;
    struct s_140c3b0c0_32 *v22;
    struct s_140c3b0c0_33 *v29;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[8];
    uint8_t local_48[16];

    local_60 = 0;
    *(uint64_u *)local_54 = 512;
    local_58 = 0;
    v1 = (void *)sub_140324c10(0, 512, 8) /* likely */;
    local_60 = (uint64_t)v1;
    local_58 = 512;
    memset(v1, 0, 512) /* likely */;
    *(uint8_t *)v1 = (this->f0x121_8 == 1) + 1;
    v2 = this->f0xc8_64;
    *(uint8_t *)(v1 + 1) = (uint8_t)(v2 >> 56);
    *(uint8_t *)(v1 + 2) = (uint8_t)(v2 >> 48);
    *(uint8_t *)(v1 + 3) = (uint8_t)(v2 >> 40);
    *(uint8_t *)(v1 + 4) = (uint8_t)(v2 >> 32);
    *(uint8_t *)(v1 + 5) = (uint8_t)(v2 >> 24);
    *(uint8_t *)(v1 + 6) = (uint8_t)(v2 >> 16);
    *(uint8_t *)(v1 + 7) = (uint8_t)(v2 >> 8);
    *(uint8_t *)(v1 + 8) = v2;
    *(uint8_t *)(v1 + 9) = this->f0x108_8;
    v3 = this->f0x118_32;
    *(uint8_t *)(v1 + 10) = (uint8_t)(v3 >> 24);
    *(uint8_t *)(v1 + 11) = (uint8_t)(v3 >> 16);
    *(uint8_t *)(v1 + 12) = (uint8_t)(v3 >> 8);
    *(uint8_t *)(v1 + 13) = v3;
    *(uint32_u *)&local_54[4] = 14;
    if ((int32_t)this->f0x118_32 < 1) {
        v4 = 14;
    } else {
        v5 = 0;
        do {
            sub_140bdeba0(&local_60, (int64_t)v5 * 104 + this->f0x110_64);
            v6 = v5 + 1;
            v5 = v6;
        } while (v5 < (int32_t)this->f0x118_32);
        v1 = (void *)local_60;
        v4 = *(uint32_u *)&local_54[4];
    }
    v7 = (void *)this->f0x70_64;
    if ((uint32_t)VCALL(v7, 13)(v7, v1, v4, local_68) /* likely */ == 0) {
        this->f0x120_8 = 3;
        v8 = *(ptr_u *)&g_14250ade0;
        v9 = VCALL(v8, 18)(v8, 0xffffffff) /* likely */;
        v10 = (void *)this->f0x70_64;
        v11 = (struct s_140c3b0c0_34 *)VCALL(v10, 17)(v10, local_48) /* likely */;
        v12 = v11->f0x4_8;
        v13 = v11->f0x5_8;
        v14 = v11->f0x6_8;
        v15 = v11->f0x7_8;
        v16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v11->f0x2_16) /* likely */;
        sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v12, v13, v14, v15, v16) /* likely */;
        v17 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v18 = (struct s_140c3b0c0_35 *)sub_1403c4d50((void *)this + 132, &local_78);
        if (v18->f0x8_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = v18->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) SendRequest() failed to send the packet to the host (%s) with error code (%s)", v19, v17, v9) /* likely */;
        local_70 = 0;
        v20 = local_78;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_80 = 0;
    } else {
        this->f0x120_8 = 4;
        v21 = (void *)this->f0x70_64;
        v22 = (struct s_140c3b0c0_32 *)VCALL(v21, 17)(v21, local_48) /* likely */;
        v23 = v22->f0x4_8;
        v24 = v22->f0x5_8;
        v25 = v22->f0x6_8;
        v26 = v22->f0x7_8;
        v27 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v22->f0x2_16) /* likely */;
        sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v23, v24, v25, v26, v27) /* likely */;
        v28 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v29 = (struct s_140c3b0c0_33 *)sub_1403c4d50((void *)this + 132, &local_78);
        if (v29->f0x8_32 == 0) {
            v30 = (uint64_t)&g_141a682c0;
        } else {
            v30 = v29->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sent party reservation request with (%d) players to (%s)", v30, v3, v28) /* likely */;
        local_70 = 0;
        v31 = local_78;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_80 = 0;
    }
    v32 = local_88;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
