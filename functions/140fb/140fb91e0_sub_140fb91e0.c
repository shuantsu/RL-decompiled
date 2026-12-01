/* sub_140fb91e0 @ 0x140fb91e0
 * 326 bytes, 21 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb92a2 sub_140fb8ef0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425183b8 g_1425183b8 read|arg 8
 *   0x1425183c0 g_1425183c0 read|write 4
 *   0x1425183c4 g_1425183c4 read 4
 * interface:
 *   signature: i32@rax sub_140fb91e0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb91e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb91e0_2) == 16, "");

// 0x140fb91e0 sub_140fb91e0 (326 bytes)
// likely: the result (heuristic)
int32_t sub_140fb91e0(uint32_t a1, uint32_t a2, struct s_140fb91e0_2 *a3)
{
    uint32_t v1, v3, v9;
    void *v2, *v4, *v6, *v7, *v8, *v10;
    bool v5;

    v1 = *(uint32_u *)&g_1425183c0;
    v2 = *(ptr_u *)&g_1425183b8;
    v3 = (((a2 << 12) + a1) << 4) + 1;
    v4 = v2 + (uint64_t)v1 * 40;
    v5 = v2 == v4;
    if (v5) {
        v6 = v2;
    } else {
        v6 = v2;
        while (*(uint32_u *)v6 != v3) {
            v6 = v6 + 40;
            if (v6 == v4) break;
        }
    }
    if ((v6 == v4 ? 0 : (uint64_t)v6 + 8) != 0) {
        return 1;
    }
    if (a3->f0x0_64 == 0 || a3->f0x8_64 == 0) {
        return 31;
    }
    if (v5) {
        v7 = v2;
    } else {
        v7 = v2;
        while (*(uint32_u *)v7 != v3) {
            v7 = v7 + 40;
            if (v7 == v4) break;
        }
    }
    v8 = (void *)(v7 == v4 ? 0 : (uint64_t)v7 + 8);
    if (v8 == NULL) {
        if (v1 < *(uint32_u *)&g_1425183c4) {
            v9 = v1;
        } else {
            if ((uint8_t)sub_140fb8ef0(&g_1425183b8) == 0 || v1 >= *(uint32_u *)&g_1425183c4) {
                return v8 != NULL ? (uint32_t)1 : 52;
            }
            v9 = *(uint32_u *)&g_1425183c0;
            v2 = *(ptr_u *)&g_1425183b8;
        }
        *(uint32_u *)&g_1425183c0 = v9 + 1;
        v10 = v2 + (uint64_t)v9 * 40;
        if (v10 == NULL) {
            return v8 != NULL ? (uint32_t)1 : 52;
        }
        *(uint32_u *)v10 = v3;
        v8 = v10 + 8;
    }
    *(uint128_u *)v8 = *(uint128_u *)a3;
    *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)a3 + 16);
    return v8 != NULL ? (uint32_t)1 : 52;
}
