/* sub_140aab280 @ 0x140aab280
 * 559 bytes, 18 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aab2fc sub_1404343a0
 *   0x140aab38b (indirect)
 *   0x140aab409 (indirect)
 *   0x140aab411 (indirect)
 *   0x140aab43c sub_140aab870
 *   0x140aab47c class_141d23de8::~class_141d23de8
 *   0x140aab48f __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d23de8 g_141d23de8 stored
 * interface:
 *   signature: i32@rax sub_140aab280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aab280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[24];
    uint64_t f0x620_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab280_1) == 1576, "");

struct s_140aab280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab280_0) == 140, "");

struct s_140aab280_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140aab280_32) == 164, "");

struct s_140aab280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab280_33) == 344, "");

// 0x140aab280 sub_140aab280 (559 bytes)
// likely: the result (heuristic)
int32_t sub_140aab280(struct s_140aab280_0 *a1, struct s_140aab280_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v9, v13;
    int32_t v4, v10, v12, v15, v18, v19;
    struct s_140aab280_32 *v5;
    void *v7, *v8, *v14, *v16, *v17;
    struct s_140aab280_33 *v11;
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint32_t local_268;
    uint8_t local_258[496];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    local_2b8 = a3;
    local_2a8 = (uint64_t)a1;
    local_2b0 = 0;
    local_290 = (uint64_t)a2;
    local_298 = (uint64_t)&g_141d23de8;
    local_288 = (uint64_t)a2;
    local_280 = a3;
    local_278 = (uint64_t)&local_2b0;
    local_268 = 0xffffffff;
    sub_1404343a0(local_258);
    local_68 = 0;
    local_60 = 0;
    local_58 = (local_58 & 0xfffffff0) | 0x10;
    if ((int32_t)a1->f0x88_32 < 1) {
        v1 = 0;
        class_141d23de8__dtor((struct class_141d23de8 *)&local_298);
        return v1;
    }
    v2 = 0;
    v3 = a3;
    v1 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x80_64 + v2);
        v6 = a2->f0x600_64 + ((int64_t)(int32_t)v5->f0x30_32 << 2);
        if ((*(uint8_t *)v6 & 2) != 0) {
            local_270 = (uint64_t)v5;
            local_268 = v5->f0xa0_32;
            v7 = (void *)v5->f0x8_64;
            VCALL(v7, 4)(v7, &local_298, a2, v3, 0) /* likely */;
            v1 = v1 | ((local_58 >> 1) & 1);
        }
        if ((*(uint8_t *)v6 & 1) == 0) goto continue_b16;
        if ((int32_t)v5->f0x28_32 < 1) goto continue_b16;
        v8 = (void *)a2 + 1552;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + v5->f0x20_64);
            v12 = v11->f0x154_32;
            v13 = a2->f0x620_64;
            v14 = (void *)((v13 == 0 ? (uint64_t)v8 : 0) | v13);
            if (v12 > -1) {
                v15 = v12;
            } else {
                v15 = v12 + 31;
            }
            if (!((*(uint32_u *)(v14 + ((int64_t)(v15 >> 5) << 2)) >> ((uint32_t)v12 & 0x1f)) & 1)) goto continue_b14;
            v16 = (void *)v11->f0x120_64;
            if (v16 == NULL) goto continue_b14;
            v17 = (void *)VCALL(v16, 0)(v16, v14, v8) /* likely */;
            if ((uint32_t)VCALL(v17, 60)(v17) /* likely */ == 6) {
                v1 = v1 | (uint32_t)sub_140aab870(a2, &local_2b0, v11, 1, v5, v11->f0x150_32);
            }
        continue_b14:
            v18 = v10 + 1;
            v9 = v9 + 8;
            v10 = v18;
        } while (v10 < (int32_t)v5->f0x28_32);
        v3 = local_2b8;
    continue_b16:
        v19 = v4 + 1;
        a1 = (struct s_140aab280_0 *)local_2a8;
        v2 = v2 + 16;
        v4 = v19;
    } while (v4 < (int32_t)a1->f0x88_32);
    class_141d23de8__dtor((struct class_141d23de8 *)&local_298);
    return v1;
}
