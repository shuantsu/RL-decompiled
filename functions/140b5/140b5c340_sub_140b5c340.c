/* sub_140b5c340 @ 0x140b5c340
 * 262 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5c37b wcslen (import)
 *   0x140b5c39f sub_14038f5c0
 *   0x140b5c3ba wcscpy_s (import)
 *   0x140b5c402 sub_14038f5c0
 *   0x140b5c415 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b5c340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5c340_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5c340_0) == 16, "");

struct s_140b5c340_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5c340_1) == 16, "");

// 0x140b5c340 sub_140b5c340 (262 bytes)
// likely: the result (heuristic)
struct s_140b5c340_0 *sub_140b5c340(struct s_140b5c340_0 *a1, struct s_140b5c340_1 *a2)
{
    uint8_t v1;
    int32_t v2, v7, v10;
    uint64_t v3, v4, v5, v6, v8;
    void *v9;

    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    v1 = a2->f0x0_8;
    if (v1 != 4) {
        if (v1 != 6) {
            *(uint128_u *)a1 = *(uint128_u *)a2;
        } else {
            v2 = a2->f0x4_32;
            v3 = a2->f0x8_64;
            a1->f0x0_8 = 6;
            if (v2 != 0) {
                a1->f0x4_32 = v2;
                v4 = sub_14038f5c0((uint32_t)v2) /* likely */;
                v5 = (int32_t)a1->f0x4_32;
                a1->f0x8_64 = v4;
                memcpy(v4, v3, v5) /* likely */;
                return a1;
            }
        }
    } else {
        v6 = a2->f0x8_64;
        a1->f0x0_8 = v1;
        if (v6 != 0) {
            v7 = (uint32_t)wcslen(v6) /* likely */;
            a1->f0x4_32 = v7;
            v8 = (int64_t)v7 + 1;
            v9 = (void *)sub_14038f5c0(mulhi_u64(v8, 2) != 0 ? 0xffffffffffffffff : v8 << 1) /* likely */;
            v10 = a1->f0x4_32;
            a1->f0x8_64 = (uint64_t)v9;
            if (v10 < 1) {
                *(uint16_u *)v9 = 0;
                return a1;
            }
            wcscpy_s(v9, (int64_t)(v10 + 1), v6) /* likely */;
            return a1;
        }
    }
    return a1;
}
