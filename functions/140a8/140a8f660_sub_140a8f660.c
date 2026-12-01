/* sub_140a8f660 @ 0x140a8f660
 * 154 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c208c g_1422c208c read 4
 *   0x1422c3ef4 g_1422c3ef4 read 4
 *   0x1422c3efc g_1422c3efc read 4
 * interface:
 *   signature: i64@rax sub_140a8f660(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8f660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f660_0) == 2784, "");

// 0x140a8f660 sub_140a8f660 (154 bytes)
// likely: the result (heuristic)
void *sub_140a8f660(struct s_140a8f660_0 *a1, int32_t a2)
{
    uint64_t v1, v10;
    int32_t v2, v3, v4, v5;
    uint32_t v6, v7, v9;
    int64_t v8;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    v1 = a1->f0xad8_64;
    v2 = *(uint32_u *)&g_1422c3efc;
    if (v2 > 0) {
        v3 = *(uint32_u *)&g_1422c208c;
        v4 = v2 < v3 ? v2 : v3;
    } else {
        v4 = 1;
    }
    v5 = v4 - (v4 >> 31);
    v6 = v5 >> 1;
    local_28 = v6;
    v7 = v5 >> 31;
    local_24 = (int32_t)(v6 - v7) >> 1;
    local_20 = (int32_t)(v6 + (v7 & 3)) >> 2;
    local_1c = (int32_t)(v6 + (v7 & 7)) >> 3;
    local_18 = *(uint32_u *)&g_1422c3ef4;
    v8 = 0;
    v9 = 0;
    for (;;) {
        if (a2 >= *(int32_u *)((void *)&local_28 + (v8 << 2))) {
            v10 = v9;
            break;
        }
        v8 = v8 + 1;
        if (v8 >= 5) {
            v10 = 0;
            break;
        }
        v9 = v9 + 1;
    }
    return (void *)(((int64_t)(int32_t)(v10 + 16) << 5) + 16 + v1);
}
