/* sub_140db6f70 @ 0x140db6f70
 * 873 bytes, 28 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db709c memcmp (import)
 *   0x140db71d7 (indirect)
 *   0x140db71f2 (indirect)
 *   0x140db726c (indirect)
 *   0x140db7282 sub_140dad320
 *   0x140db7297 (indirect)
 *   0x140db72a6 (indirect)
 *   0x140db72b9 __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140db6f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db6f70_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6f70_2) == 8, "");

struct s_140db6f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[1104];
    uint64_t f0x4f8_64; /* pointer */
    uint8_t _pad_0x500[56];
    uint64_t f0x538_64;
    uint32_t f0x540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6f70_0) == 1348, "");

// 0x140db6f70 sub_140db6f70 (873 bytes)
// likely: the result (heuristic)
uint64_t sub_140db6f70(struct s_140db6f70_0 *a1, void *a2, struct s_140db6f70_2 *a3)
{
    void *v1, *v9, *v11, *v20, *v21, *v28;
    uint64_t v2, v3, v4, v7, v12, v15, v17, v18, v19, v23, v24, v25, v26;
    int32_t v5, v10;
    struct s_140db6f70_0 *v6;
    uint32_t v8, v13, v14, v16;
    bool v22;
    uint128_t v27;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint8_t local_388[8];
    uint64_t local_380;
    uint64_t local_280;
    uint8_t local_278[36];
    uint8_t local_254;
    uint8_t local_234;
    uint8_t local_214;
    uint8_t local_1f4;
    uint8_t local_1d4;
    uint8_t local_1b4;
    uint8_t local_194;
    uint8_t local_174;
    uint8_t local_168[272];
    uint64_t local_58;

    local_3a8 = (uint64_t)a1;
    v1 = a2;
    v2 = (uint64_t)local_388;
    v3 = 2;
    do {
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v1 + 96);
        v4 = v2 + 128;
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v1 + 112);
        v1 = v1 + 128;
        v2 = v4;
        v3 = v3 - 1;
    } while (v3 != 0);
    *(uint64_u *)v4 = *(uint64_u *)v1;
    local_280 = a3->f0x0_64;
    v5 = a1->f0x540_32;
    if (v5 == 0) {
        v6 = a1;
    } else {
        v7 = a1->f0x538_64;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 1328 : 0) | v7) + (((int32_t)(uint32_t)(local_380 >> 32) & ((int64_t)v5 - 1)) << 2));
        if (v8 == -1) {
            v6 = a1;
        } else {
            v9 = (void *)a1->f0x4f8_64;
            v10 = v8;
            do {
                v11 = v9 + (int64_t)v10 * 288;
                if ((uint32_t)memcmp(v11, local_388, 264, 0) /* likely */ != 0) goto continue_140db70f7;
                v12 = (uint64_t)&local_280;
                v13 = 0;
                while (*(uint8_t *)(v11 - (uint64_t)&local_280 + v12 + 264) == *(uint8_t *)v12) {
                    v14 = v13 + 1;
                    if (v14 >= 8) {
                        if (v10 == -1) goto break_140db7106;
                        v15 = v11 == NULL ? 0 : (uint64_t)v11 + 272;
                        if (v15 == 0) goto break_140db7106;
                        return *(uint64_u *)v15;
                    }
                    v12 = v12 + 1;
                    v13 = v14;
                }
            continue_140db70f7:
                v16 = *(uint32_u *)(v11 + 280);
                v10 = v16;
            } while (v10 != -1);
        break_140db7106:
            v6 = (struct s_140db6f70_0 *)local_3a8;
        }
    }
    v17 = (uint64_t)local_278;
    v18 = 2;
    do {
        *(uint128_u *)v17 = *(uint128_u *)a2;
        *(uint128_u *)(v17 + 16) = *(uint128_u *)(a2 + 16);
        *(uint128_u *)(v17 + 32) = *(uint128_u *)(a2 + 32);
        *(uint128_u *)(v17 + 48) = *(uint128_u *)(a2 + 48);
        *(uint128_u *)(v17 + 64) = *(uint128_u *)(a2 + 64);
        *(uint128_u *)(v17 + 80) = *(uint128_u *)(a2 + 80);
        *(uint128_u *)(v17 + 96) = *(uint128_u *)(a2 + 96);
        v19 = v17 + 128;
        *(uint128_u *)(v17 + 112) = *(uint128_u *)(a2 + 112);
        a2 = a2 + 128;
        v17 = v19;
        v18 = v18 - 1;
    } while (v18 != 0);
    *(uint64_u *)v19 = *(uint64_u *)a2;
    local_254 = a3->f0x0_8;
    local_234 = a3->f0x1_8;
    local_214 = a3->f0x2_8;
    local_1f4 = a3->f0x3_8;
    local_1d4 = a3->f0x4_8;
    local_1b4 = a3->f0x5_8;
    local_194 = a3->f0x6_8;
    local_174 = a3->f0x7_8;
    local_3a0 = 0;
    v20 = (void *)v6->f0xa0_64;
    VCALL(v20, 20)(v20, local_278, &local_3a0, 0) /* likely */;
    v21 = (void *)local_3a0;
    local_398 = (uint64_t)v21;
    v22 = v21 == NULL;
    if (!v22) {
        VCALL(v21, 1)(v21) /* likely */;
    }
    v23 = (uint64_t)local_388;
    v24 = (uint64_t)local_168;
    v25 = 2;
    do {
        *(uint128_u *)v24 = *(uint128_u *)v23;
        *(uint128_u *)(v24 + 16) = *(uint128_u *)(v23 + 16);
        *(uint128_u *)(v24 + 32) = *(uint128_u *)(v23 + 32);
        *(uint128_u *)(v24 + 48) = *(uint128_u *)(v23 + 48);
        *(uint128_u *)(v24 + 64) = *(uint128_u *)(v23 + 64);
        *(uint128_u *)(v24 + 80) = *(uint128_u *)(v23 + 80);
        *(uint128_u *)(v24 + 96) = *(uint128_u *)(v23 + 96);
        v26 = v24 + 128;
        v27 = *(uint128_u *)(v23 + 112);
        *(uint128_u *)(v24 + 112) = v27;
        v23 = v23 + 128;
        v24 = v26;
        v25 = v25 - 1;
    } while (v25 != 0);
    *(uint128_u *)v26 = *(uint128_u *)v23;
    local_58 = (uint64_t)v21;
    if (!v22) {
        VCALL(v21, 1)(v21, v27) /* likely */;
    }
    sub_140dad320((void *)a1 + 1272, &local_3a8, local_168, 0);
    v28 = (void *)local_58;
    if (v28 != NULL) {
        VCALL(v28, 2)(v28) /* likely */;
    }
    if (!v22) {
        VCALL(v21, 2)(v21) /* likely */;
    }
    return local_3a0;
}
