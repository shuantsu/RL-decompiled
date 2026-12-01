/* sub_140db72e0 @ 0x140db72e0
 * 626 bytes, 19 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db73d8 memcmp (import)
 *   0x140db73f0 memcmp (import)
 *   0x140db7457 (indirect)
 *   0x140db7471 (indirect)
 *   0x140db74c0 (indirect)
 *   0x140db74d7 sub_140dad7d0
 *   0x140db74e9 (indirect)
 *   0x140db74f8 (indirect)
 *   0x140db750b __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140db72e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db72e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db72e0_2) == 52, "");

struct s_140db72e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db72e0_1) == 52, "");

struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0x458_64, f0x498_64, f0x4a0_32 */

// 0x140db72e0 sub_140db72e0 (626 bytes)
// likely: the result (heuristic)
uint64_t sub_140db72e0(struct class_141e3f268 *this, struct s_140db72e0_1 *a2, struct s_140db72e0_2 *a3)
{
    uint128_t v1, v2, v3, v5;
    void *v4, *v6, *v10, *v12, *v15, *v16, *v19;
    int32_t v7, v11;
    uint64_t v8, v13, v18;
    uint32_t v9, v14;
    bool v17;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[56];
    uint64_t local_128;
    uint128_t local_120;
    uint128_t local_110;
    uint128_t local_100;
    uint8_t local_f0[16];
    uint128_t local_e0;
    uint128_t local_d0;
    uint32_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(uint128_u *)a2;
    local_120 = v1;
    local_198 = v1;
    v2 = *(uint128_u *)((void *)a2 + 16);
    local_110 = v2;
    local_188 = v2;
    v3 = *(uint128_u *)((void *)a2 + 32);
    local_100 = v3;
    local_178 = v3;
    *(uint32_u *)local_168 = a2->f0x30_32;
    *(uint128_u *)&local_168[4] = *(uint128_u *)a3;
    v4 = (void *)a3 + 16;
    v5 = *(uint128_u *)v4;
    *(uint128_u *)&local_168[20] = v5;
    v6 = (void *)a3 + 32;
    *(uint128_u *)&local_168[36] = *(uint128_u *)v6;
    *(uint32_u *)&local_168[52] = a3->f0x30_32;
    v7 = this->f0x4a0_32;
    if (v7 != 0) {
        v8 = this->f0x498_64;
        v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)this + 1168 : 0) | v8) + ((((int64_t)v7 - 1) & (int32_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) << 2));
        v10 = (void *)this->f0x458_64;
        v11 = v9;
        while (v11 != -1) {
            v12 = v10 + (int64_t)v11 * 120;
            if ((uint32_t)memcmp(v12, &local_198, 52) /* likely */ != 0) goto continue_b5;
            if ((uint32_t)memcmp(v12 + 52, &local_168[4], 52) /* likely */ != 0) goto continue_b5;
            if (v11 == -1) break;
            v13 = v12 == NULL ? 0 : (uint64_t)v12 + 104;
            if (v13 == 0) break;
            return *(uint64_u *)v13;
        continue_b5:
            v14 = *(uint32_u *)(v12 + 112);
            v11 = v14;
        }
    }
    *(uint128_u *)local_f0 = *(uint128_u *)a3;
    local_e0 = *(uint128_u *)v4;
    local_d0 = *(uint128_u *)v6;
    local_c0 = a3->f0x30_32;
    *(uint32_u *)local_f0 = a2->f0x0_32;
    *(uint32_u *)&local_f0[4] = a2->f0x4_32;
    *(uint32_u *)&local_f0[8] = a2->f0x8_32;
    local_1a8 = 0;
    v15 = (void *)this->f0xa0_64;
    VCALL(v15, 21)(v15, local_f0, &local_1a8) /* likely */;
    v16 = (void *)local_1a8;
    local_128 = (uint64_t)v16;
    v17 = v16 == NULL;
    if (!v17) {
        VCALL(v16, 1)(v16) /* likely */;
    }
    local_b8 = local_120;
    local_a8 = local_110;
    local_98 = local_100;
    local_88 = *(uint128_u *)local_168;
    local_78 = *(uint128_u *)&local_168[16];
    local_68 = *(uint128_u *)&local_168[32];
    v18 = *(uint64_u *)&local_168[48];
    local_58 = v18;
    local_50 = (uint64_t)v16;
    if (!v17) {
        VCALL(v16, 1)(v16, v18) /* likely */;
    }
    sub_140dad7d0((void *)this + 1112, local_1a0, &local_b8, 0);
    v19 = (void *)local_50;
    if (v19 != NULL) {
        VCALL(v19, 2)(v19) /* likely */;
    }
    if (!v17) {
        VCALL(v16, 2)(v16) /* likely */;
    }
    return local_1a8;
}
