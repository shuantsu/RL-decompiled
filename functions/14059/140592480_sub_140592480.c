/* sub_140592480 @ 0x140592480
 * 866 bytes, 30 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405924be sub_14058f840
 *   0x1405924fb (indirect)
 *   0x140592519 (indirect)
 *   0x140592535 (indirect)
 *   0x140592577 sub_1402d86e0
 *   0x14059261a (indirect)
 *   0x14059268d memcpy (import)
 *   0x1405926b9 memcpy (import)
 *   0x1405926f1 (indirect)
 *   0x140592756 (indirect)
 *   0x140592774 (indirect)
 *   0x140592794 (indirect)
 *   0x1405927ad (indirect)
 *   0x1405927c7 (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 *   0x1422dc4f4 g_1422dc4f4 read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140592480(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14058f840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140592480_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[88];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[36];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[3];
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint32_t f0xc8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592480_0) == 212, "");

struct s_140592480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592480_32) == 28, "");

struct s_140592480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592480_33) == 364, "");

struct s_140592480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592480_34) == 344, "");

// 0x140592480 sub_140592480 (866 bytes)
// likely: that there is no result (heuristic)
void sub_140592480(struct s_140592480_0 *a1)
{
    bool v1;
    uint32_t v2, v15, v24, v26, v27, v32;
    uint8_t v3;
    uint64_t v4, v6, v7, v11, v14, v16, v18, v19, v20, v21, v22, v23, v25, v28, v29, v34, v35, v36, v40;
    void *v5, *v8, *v9, *v17, *v30, *v33, *v37, *v38, *v39, *v41;
    int32_t v10, v31;
    struct s_140592480_33 *v12;
    struct s_140592480_34 *v13;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint128_t local_94;
    uint64_t local_84;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0xd0_32 != 0;
    v2 = a1->f0xc0_32;
    v3 = a1->f0xc8_8;
    v4 = sub_14058f840(a1);
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 35)(v5, &shadow_3, a1->f0xb8_32, a1->f0xbc_32, (uint32_t)v4, v3, v2, v1, 0) /* likely */;
    v6 = shadow_3;
    v7 = a1->f0x28_64;
    if (v6 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 200)(v8, v6) /* likely */;
    }
    a1->f0x28_64 = v6;
    if (v7 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 226)(v9, v7) /* likely */;
    }
    shadow_1 = 0;
    local_78 = (uint64_t)a1 + 104;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)a1 + 120;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (a1->f0x90_32 == 0) {
        v10 = 0;
        v11 = 0;
    } else {
        v11 = 0;
        sub_1402d86e0(&local_70);
        v10 = local_5c;
    }
    for (;;) {
        if (v10 < 0) break;
        if (v10 >= *(int32_u *)(local_68 + 24)) break;
        v12 = (struct s_140592480_33 *)((int64_t)v10 * 376 + *(uint64_u *)local_78);
        local_a8 = (uint64_t)v12;
        if ((int32_t)v12->f0x168_32 >= 1) {
            v13 = (void *)v12 + 16;
            local_a0 = (uint64_t)v13;
            v14 = 0;
            v15 = 0;
            do {
                v16 = v13->f0x150_64;
                if (*(int32_u *)(((v16 == 0 ? (uint64_t)v13 : 0) | v16) + v14 + 16) < 1) goto continue_b18;
                v17 = *(ptr_u *)&g_1424f43b0;
                v18 = v15;
                v19 = VCALL(v17, 45)(v17, shadow_3, (uint32_t)v11, v18, 1, &shadow_2, 0) /* likely */;
                v20 = (int64_t)(int32_t)a1->f0xc8_32 * 48;
                v21 = v13->f0x150_64;
                v22 = ((v21 == 0 ? (uint64_t)v13 : 0) | v21) + v14;
                v23 = v20 + (uint64_t)g_1422dc4ec;
                v24 = (*(uint32_u *)(v22 + 4) - 1 + *(uint32_u *)v23) / *(uint32_u *)v23;
                v25 = v20 + (uint64_t)g_1422dc4e8;
                v26 = (*(uint32_u *)v22 - 1 + *(uint32_u *)v25) / *(uint32_u *)v25 * *(uint32_u *)(g_1422dc4f4 + v20);
                v27 = shadow_2;
                if (v26 != v27) {
                    v28 = *(uint64_u *)(v22 + 8);
                    if (v24 != 0) {
                        v29 = v24;
                        do {
                            memcpy(v19, v28, v26) /* likely */;
                            v28 = v28 + v26;
                            v19 = v19 + v27;
                            v29 = v29 - 1;
                        } while (v29 != 0);
                        v12 = (struct s_140592480_33 *)local_a8;
                        a1 = (struct s_140592480_0 *)shadow_0;
                    }
                } else {
                    memcpy(v19, *(uint64_u *)(v22 + 8), (int64_t)*(int32_u *)(v22 + 16)) /* likely */;
                }
                v30 = *(ptr_u *)&g_1424f43b0;
                v11 = shadow_1;
                VCALL(v30, 46)(v30, shadow_3, v11, v18, 0) /* likely */;
                v13 = (struct s_140592480_34 *)local_a0;
            continue_b18:
                v31 = v15 + 1;
                v14 = v14 + 24;
                v15 = v31;
            } while ((int32_t)v15 < (int32_t)v12->f0x168_32);
            v32 = (uint32_t)v11 + 1;
            shadow_1 = v32;
            v11 = v32;
        }
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v10 = local_5c;
    }
    local_98 = a1->f0xcc_32;
    local_94 = u128(0x1, 0x100000001);
    local_84 = 0;
    local_7c = 0;
    v33 = *(ptr_u *)&g_1424f43b0;
    VCALL(v33, 3)(v33, &shadow_0, &local_98) /* likely */;
    v34 = shadow_0;
    v35 = a1->f0x30_64;
    if (v34 == 0) {
        v36 = v34;
    } else {
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 216)(v37, v34) /* likely */;
        v36 = shadow_0;
    }
    a1->f0x30_64 = v34;
    if (v35 != 0) {
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 242)(v38, v35) /* likely */;
        v36 = shadow_0;
    }
    if (v36 != 0) {
        v39 = *(ptr_u *)&g_1424f43b0;
        VCALL(v39, 242)(v39, v36) /* likely */;
    }
    v40 = shadow_3;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        VCALL(v41, 224)(v41, v40) /* likely */;
    }
    return;
}
