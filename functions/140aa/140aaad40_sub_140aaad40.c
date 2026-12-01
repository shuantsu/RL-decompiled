/* sub_140aaad40 @ 0x140aaad40
 * 535 bytes, 18 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaadaa sub_1404343a0
 *   0x140aaae35 (indirect)
 *   0x140aaaea9 (indirect)
 *   0x140aaaeb1 (indirect)
 *   0x140aaaeb9 sub_140506bf0
 *   0x140aaaedd sub_140aab6f0
 *   0x140aaaf24 class_141d2ed48::~class_141d2ed48
 *   0x140aaaf37 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d2ed48 g_141d2ed48 stored
 * interface:
 *   signature: i32@rax sub_140aaad40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aaad40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[24];
    uint64_t f0x620_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaad40_1) == 1576, "");

struct s_140aaad40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaad40_0) == 76, "");

struct s_140aaad40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaad40_32) == 164, "");

struct s_140aaad40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaad40_33) == 344, "");

// 0x140aaad40 sub_140aaad40 (535 bytes)
// likely: the result (heuristic)
int32_t sub_140aaad40(struct s_140aaad40_0 *a1, struct s_140aaad40_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3, v7, v10, v14, v19;
    int32_t v5, v11, v13, v16, v20, v21;
    struct s_140aaad40_32 *v6;
    void *v8, *v9, *v15, *v17, *v18;
    struct s_140aaad40_33 *v12;
    uint8_t local_2a8;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint8_t local_258[496];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    local_2a4 = a3;
    local_298 = (uint64_t)a1;
    local_280 = (uint64_t)a2;
    local_288 = (uint64_t)&g_141d2ed48;
    local_278 = (uint64_t)a2;
    local_270 = a3;
    local_260 = 0xffffffff;
    sub_1404343a0(local_258);
    local_68 = 0;
    local_60 = 0;
    local_58 = (local_58 & 0xfffffff0) | 0x10;
    if ((int32_t)a1->f0x48_32 < 1) {
        v1 = 0;
        class_141d2ed48__dtor((struct class_141d2ed48 *)&local_288);
        return v1;
    }
    local_2a0 = 0;
    v2 = local_2a8;
    v3 = 0;
    v4 = a3;
    v1 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + a1->f0x40_64);
        v7 = a2->f0x600_64 + ((int64_t)(int32_t)v6->f0x30_32 << 2);
        if ((*(uint8_t *)v7 & 2) != 0) {
            local_268 = (uint64_t)v6;
            local_260 = v6->f0xa0_32;
            v8 = (void *)v6->f0x8_64;
            VCALL(v8, 4)(v8, &local_288, a2, v4, 0) /* likely */;
        }
        if ((*(uint8_t *)v7 & 1) == 0) goto continue_b16;
        if ((int32_t)v6->f0x28_32 >= 1) {
            v9 = (void *)a2 + 1552;
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + v6->f0x20_64);
                v13 = v12->f0x154_32;
                v14 = a2->f0x620_64;
                v15 = (void *)((v14 == 0 ? (uint64_t)v9 : 0) | v14);
                if (v13 > -1) {
                    v16 = v13;
                } else {
                    v16 = v13 + 31;
                }
                if (!((*(uint32_u *)(v15 + ((int64_t)(v16 >> 5) << 2)) >> ((uint32_t)v13 & 0x1f)) & 1)) goto continue_b14;
                v17 = (void *)v12->f0x120_64;
                if (v17 == NULL) goto continue_b14;
                v18 = (void *)VCALL(v17, 0)(v17, v15, v9) /* likely */;
                v19 = VCALL(v18, 60)(v18) /* likely */;
                if ((uint32_t)sub_140506bf0((uint32_t)v19) != 0) {
                    v1 = v1 | (uint32_t)sub_140aab6f0(a2, v2, v12, 0, v6, v12->f0x150_32) /* likely */;
                }
            continue_b14:
                v20 = v11 + 1;
                v10 = v10 + 8;
                v11 = v20;
            } while (v11 < (int32_t)v6->f0x28_32);
        }
        v4 = local_2a4;
    continue_b16:
        v21 = v5 + 1;
        v3 = local_2a0 + 8;
        local_2a0 = v3;
        a1 = (struct s_140aaad40_0 *)local_298;
        v5 = v21;
    } while (v5 < (int32_t)a1->f0x48_32);
    class_141d2ed48__dtor((struct class_141d2ed48 *)&local_288);
    return v1;
}
