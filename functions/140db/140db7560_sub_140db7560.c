/* sub_140db7560 @ 0x140db7560
 * 696 bytes, 30 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db76d0 memcmp (import)
 *   0x140db7740 (indirect)
 *   0x140db775b (indirect)
 *   0x140db7782 (indirect)
 *   0x140db7795 sub_140dad9c0
 *   0x140db77a7 (indirect)
 *   0x140db77b6 (indirect)
 *   0x140db77c6 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f691c g_1424f691c read 4
 * interface:
 *   signature: i64@rax sub_140db7560(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db7560_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7560_1) == 40, "");

struct s_140db7560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[1024];
    uint64_t f0x4a8_64; /* pointer */
    uint8_t _pad_0x4b0[56];
    uint64_t f0x4e8_64;
    uint32_t f0x4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7560_0) == 1268, "");

// 0x140db7560 sub_140db7560 (696 bytes)
// likely: the result (heuristic)
uint64_t sub_140db7560(struct s_140db7560_0 *a1, struct s_140db7560_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v8;
    uint64_t v3, v11, v16;
    uint32_t v4, v6, v7, v12, v17, v18;
    float v5;
    int32_t v9, v14;
    struct s_140db7560_0 *v10;
    void *v13, *v15, *v19, *v20, *v22;
    bool v21;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint8_t local_f0[16];
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint64_t local_70;

    local_120 = a4;
    local_118 = (uint64_t)a2;
    local_128 = (uint64_t)a1;
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_d8 = v1;
    v2 = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)local_c8 = v2;
    v3 = a2->f0x20_64;
    *(uint64_u *)local_b8 = v3;
    *(uint32_u *)&local_d8[4] = (uint32_t)(v1 >> 32) == 0 ? 1 : (uint32_t)v_shuffle8x16(v1, v1, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v4 = *(uint32_u *)local_d8;
    *(uint32_u *)local_d8 = v4 == 0 ? 3 : v4;
    v5 = *(float_u *)&g_1424f691c * 16777216.0f;
    v6 = ((int32_t)f32_to_i32_nearest(v5 + v5 - 0.5f) >> 1) + (uint32_t)(*(uint64_u *)&local_d8[8] >> 32);
    if (a4 == 0 || a2->f0x20_32 == 0) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    v8 = *(uint128_u *)local_d8;
    local_110 = v8;
    local_100 = v2;
    *(uint64_u *)local_f0 = v3;
    *(uint32_u *)&local_f0[8] = v6;
    *(uint32_u *)&local_f0[12] = a3;
    local_e0 = v7;
    v9 = a1->f0x4f0_32;
    if (v9 == 0) {
        v10 = a1;
    } else {
        v11 = a1->f0x4e8_64;
        v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)a1 + 1248 : 0) | v11) + (((int32_t)(uint32_t)(v8 >> 32) & ((int64_t)v9 - 1)) << 2));
        if (v12 == -1) {
            v10 = a1;
        } else {
            v13 = (void *)a1->f0x4a8_64;
            v14 = v12;
            do {
                v15 = v13 + (int64_t)v14 * 72;
                if ((uint32_t)memcmp(v15, &local_110, 40) /* likely */ != 0 || *(uint32_u *)(v15 + 40) != v6 || *(uint32_u *)(v15 + 44) != a3 || *(uint32_u *)(v15 + 48) != v7) goto continue_140db76ee;
                if (v14 == -1) break;
                v16 = v15 == NULL ? 0 : (uint64_t)v15 + 56;
                if (v16 == 0) break;
                return *(uint64_u *)v16;
            continue_140db76ee:
                v17 = *(uint32_u *)(v15 + 64);
                v14 = v17;
            } while (v14 != -1);
            v10 = (struct s_140db7560_0 *)local_128;
        }
        a2 = (struct s_140db7560_1 *)local_118;
    }
    *(uint32_u *)&local_c8[12] = a3;
    if (local_120 == 0) {
        *(uint32_u *)local_b8 = 0;
    } else {
        v18 = a2->f0x20_32;
        *(uint32_u *)local_b8 = 1;
        if (v18 == 0) {
            *(uint32_u *)local_b8 = 0;
        }
    }
    *(uint32_u *)&local_d8[12] = v6;
    local_128 = 0;
    v19 = (void *)v10->f0xa0_64;
    VCALL(v19, 22)(v19, local_d8, &local_128, v10) /* likely */;
    v20 = (void *)local_128;
    local_118 = (uint64_t)v20;
    v21 = v20 == NULL;
    if (!v21) {
        VCALL(v20, 1)(v20) /* likely */;
    }
    local_a8 = v8;
    local_98 = v2;
    local_88 = *(uint128_u *)local_f0;
    local_78 = v7;
    local_70 = (uint64_t)v20;
    if (!v21) {
        VCALL(v20, 1)(v20) /* likely */;
    }
    sub_140dad9c0((void *)a1 + 1192, &local_120, &local_a8, 0);
    v22 = (void *)local_70;
    if (v22 != NULL) {
        VCALL(v22, 2)(v22) /* likely */;
    }
    if (!v21) {
        VCALL(v20, 2)(v20) /* likely */;
    }
    return local_128;
}
