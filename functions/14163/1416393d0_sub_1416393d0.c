/* sub_1416393d0 @ 0x1416393d0
 * 211 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416393d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416393d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416393d0_32) == 32, "");

// 0x1416393d0 sub_1416393d0 (211 bytes)
// likely: the result (heuristic)
void *sub_1416393d0(void *a1, uint64_t a2, int32_t a3)
{
    void *v1, *v8;
    uint64_t v2, v3, v4;
    int64_t v5, v7;
    struct s_1416393d0_32 *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)a1;
    v2 = a3;
    local_18 = a2;
    local_10 = v2;
    if (v1 == NULL) {
        return NULL;
    }
    v3 = 16;
    v4 = 5381;
    do {
        v4 = *(uint8_t *)((void *)&local_18 + v3 - 1) + v4 * 0x1003f;
        v3 = v3 - 1;
    } while (v3 != 0);
    v5 = *(uint64_u *)(v1 + 8) & v4;
    v6 = v1 + (((v5 << 2) + 2 + v5) << 3);
    if (v6->f0x0_64 == -2 || v6->f0x8_64 != (uint64_t)v5) {
        return NULL;
    }
    v7 = v5;
    for (; v6->f0x8_64 != (uint64_t)v5 || v6->f0x10_64 != a2 || v6->f0x18_64 != v2; v6 = (uint64_t)v1 + (((v7 << 2) + 2 + v7) << 3)) {
        v7 = v6->f0x0_64;
        if (v7 == -1) {
            return NULL;
        }
    }
    if (v7 >= 0) {
        v8 = v1 + ((v7 + ((v7 + 1) << 2)) << 3);
        return (void *)(v8 == NULL ? 0 : (uint64_t)v8 + 16);
    }
    return NULL;
}
