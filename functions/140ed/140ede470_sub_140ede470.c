/* sub_140ede470 @ 0x140ede470
 * 588 bytes, 38 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ede4d1 sub_140ed8a50
 *   0x140ede4d6 sub_14039d920
 *   0x140ede53e sub_14053a3a0
 *   0x140ede54a sub_14053dba0
 *   0x140ede5a1 sub_140324c10
 *   0x140ede5bc sub_14053c760
 *   0x140ede5ed sub_14058f990
 *   0x140ede5f9 sub_140593970
 *   0x140ede629 sub_140594110
 *   0x140ede651 sub_14039d920
 *   0x140ede66f sub_140f581b0
 *   0x140ede688 sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * interface:
 *   signature: i32@rax sub_140ede470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ede470_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140ede470_32 * */
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64; /* struct s_140ede470_33 * */
            uint8_t _pad_0x20[12];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede470_1) == 52, "");

struct s_140ede470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede470_0) == 132, "");

struct s_140ede470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede470_32) == 116, "");

struct s_140ede470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede470_33) == 108, "");

struct s_140ede470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ede470_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede470_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ede470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ede470_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede470_35) == 136, "");

struct s_140ede470_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ede470_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede470_36) == 88, "");

struct s_140ede470_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ede470_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede470_37) == 136, "");

// 0x140ede470 sub_140ede470 (588 bytes)
// likely: the result (heuristic)
int32_t sub_140ede470(struct s_140ede470_0 *a1, struct s_140ede470_1 *a2)
{
    uint32_t v1, v15;
    uint128_t v2, v16;
    struct s_140ede470_33 *v3;
    void *v4, *v7, *v10, *v11, *v13;
    uint64_t v5, v9, v17;
    struct s_140ede470_34 *v6;
    struct s_140ede470_35 *v8;
    struct s_140ede470_36 *v12;
    struct s_140ede470_37 *v14;
    uint64_t local_48;
    uint8_t local_40[8];

    if ((a2->f0x30_8 & 3) != 0) {
        return 0;
    }
    if (*(int32_u *)(a2->f0x0_64 + 112) >= (int32_t)a1->f0x7c_32) {
        return 0;
    }
    if (a2->f0x18_64 == 0) {
        v1 = a1->f0x80_32;
        if (((uint8_t)v1 & 2) != 0) {
            return 0;
        }
        a1->f0x80_32 = v1 | 2;
        sub_140ed8a50(__noarg, a2);
    }
    v2 = sub_14039d920();
    if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a2->f0x2c_32)) > as_f64((uint64_t)v2)) {
        return 0;
    }
    v3 = (struct s_140ede470_33 *)a2->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v4 = (void *)v3->f0x60_64;
    v5 = (int64_t)(int32_t)v3->f0x68_32 * 96 + (uint64_t)v4;
    while ((uint64_t)v4 != v5) {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) goto continue_b30;
        if (*(uint64_u *)&g_1424f66d8 == 0) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
        }
        v7 = *(ptr_u *)&g_1424f66d8;
        if (v7 != NULL) {
            v8 = (struct s_140ede470_35 *)v6->f0x50_64;
            if (v8 == NULL) goto continue_b30;
            while (v8 != v7) {
                v8 = (struct s_140ede470_35 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b30;
            }
        }
        *(uint32_u *)local_40 = 0;
        if (*(int32_u *)&local_40[4] <= -1) {
            *(uint32_u *)&local_40[4] = 0;
            v9 = local_48;
            if (v9 != 0) {
                local_48 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
        sub_14053c760(v6, &local_48, 2, 0);
        v10 = (void *)local_48;
        v11 = v10 + ((int64_t)*(int32_u *)local_40 << 3);
        while (v10 != v11) {
            v12 = *(ptr_u *)v10;
            if (v12 == NULL) goto continue_b29;
            if (*(uint64_u *)&g_1424f7a50 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
            }
            v13 = *(ptr_u *)&g_1424f7a50;
            if (v13 != NULL) {
                v14 = (struct s_140ede470_37 *)v12->f0x50_64;
                if (v14 == NULL) goto continue_b29;
                while (v14 != v13) {
                    v14 = (struct s_140ede470_37 *)v14->f0x80_64;
                    if (v14 == NULL) goto continue_b29;
                }
            }
            if ((uint32_t)sub_140594110(v12) == 0) {
                v15 = 0;
                goto L_b32;
            }
        continue_b29:
            v10 = v10 + 8;
        }
    continue_b30:
        v4 = v4 + 96;
    }
    v16 = v_fconvert32to64x2((uint64_t)a1->f0x78_32);
    a2->f0x2c_f32 = (float)(as_f64((uint64_t)sub_14039d920()) + as_f64((uint64_t)v16));
    a2->f0x30_32 = a2->f0x30_32 | 1;
    sub_140f581b0(__noarg, a2);
    v15 = 1;
L_b32:
    *(uint64_u *)local_40 = 0;
    v17 = local_48;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return v15;
}
