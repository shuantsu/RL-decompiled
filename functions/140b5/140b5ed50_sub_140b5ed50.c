/* sub_140b5ed50 @ 0x140b5ed50
 * 457 bytes, 38 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5eda3 _wtof (import)
 *   0x140b5edbf sub_14038f780
 *   0x140b5ee0e sub_14038f780
 *   0x140b5ee27 wcslen (import)
 *   0x140b5ee4b sub_14038f5c0
 *   0x140b5ee66 wcscpy_s (import)
 *   0x140b5ee8e _wtof (import)
 *   0x140b5eead sub_14038f780
 *   0x140b5eeda _wtoi (import)
 *   0x140b5eef3 sub_14038f780
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140b5ed50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5ed50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ed50_0) == 16, "");

struct s_140b5ed50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ed50_1) == 12, "");

// 0x140b5ed50 sub_140b5ed50 (457 bytes)
// likely: the result (heuristic)
int32_t sub_140b5ed50(struct s_140b5ed50_0 *a1, struct s_140b5ed50_1 *a2)
{
    uint8_t v1, v4, v7, v16;
    uint64_t v2, v3, v5, v9, v11, v14;
    uint128_t v6, v15;
    bool v8;
    int32_t v10, v13;
    void *v12;

    v1 = a1->f0x0_8;
    if (v1 == 1) {
        if (a2->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = a2->f0x0_64;
        }
        v3 = _wtoi(v2, a2, v1) /* likely */;
        v4 = a1->f0x0_8;
        if (v4 == 4 || v4 == 6) {
            sub_14038f780();
        }
        a1->f0x0_8 = 1;
        a1->f0x8_64 = 0;
        a1->f0x4_32 = v3;
        return 1;
    }
    if (v1 == 3) {
        if (a2->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        v6 = _wtof(v5, a2, v1) /* likely */;
        v7 = a1->f0x0_8;
        if (v7 == 4 || v7 == 6) {
            sub_14038f780();
        }
        a1->f0x0_8 = 3;
        a1->f0x8_64 = 0;
        a1->f0x4_64 = v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v6)));
    } else {
        v8 = v1 == 4;
        if (v8) {
            if (a2->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a2->f0x0_64;
            }
            if (v8 || v1 == 6) {
                sub_14038f780();
            }
            a1->f0x0_8 = 4;
            a1->f0x4_32 = 0;
            a1->f0x8_64 = 0;
            if (v9 != 0) {
                v10 = (uint32_t)wcslen(v9) /* likely */;
                a1->f0x4_32 = v10;
                v11 = (int64_t)v10 + 1;
                v12 = (void *)sub_14038f5c0(mulhi_u64(v11, 2) != 0 ? 0xffffffffffffffff : v11 << 1) /* likely */;
                v13 = a1->f0x4_32;
                a1->f0x8_64 = (uint64_t)v12;
                if (v13 < 1) {
                    *(uint16_u *)v12 = 0;
                } else {
                    wcscpy_s(v12, (int64_t)(v13 + 1), v9) /* likely */;
                }
            }
        } else {
            if (v1 != 5) {
                return 0;
            }
            if (a2->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = a2->f0x0_64;
            }
            v15 = _wtof(v14, a2, v1) /* likely */;
            v16 = a1->f0x0_8;
            if (v16 == 4 || v16 == 6) {
                sub_14038f780();
            }
            a1->f0x4_32 = as_u32((float)as_f64((uint64_t)v15));
            a1->f0x8_64 = 0;
            a1->f0x0_8 = 5;
        }
    }
    return 1;
}
