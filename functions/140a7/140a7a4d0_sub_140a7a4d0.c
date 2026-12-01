/* sub_140a7a4d0 @ 0x140a7a4d0
 * 270 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7a516 sub_140a5a730
 *   0x140a7a5cb (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c20b8 g_1422c20b8 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a7a4d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7a4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a4d0_0) == 148, "");

// 0x140a7a4d0 sub_140a7a4d0 (270 bytes)
// likely: the result (heuristic)
int32_t sub_140a7a4d0(struct s_140a7a4d0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v6;
    void *v3, *v5, *v9;
    int32_t v4;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_38 = a2;
    local_30 = a3;
    local_28 = a4;
    if (a1->f0x90_32 == 0) {
        return 0;
    }
    v1 = sub_140a5a730(&local_38);
    v2 = *(uint32_u *)(((a1->f0x88_64 == 0 ? (uint64_t)a1 + 128 : 0) | a1->f0x88_64) + (((int32_t)v1 & ((int64_t)(int32_t)a1->f0x90_32 - 1)) << 2));
    if (v2 == -1) {
        return 0;
    }
    v3 = (void *)a1->f0x48_64;
    v4 = v2;
    for (;;) {
        v5 = v3 + (int64_t)v4 * 40;
        if (*(uint64_u *)v5 == a2 && *(uint64_u *)(v5 + 8) == a3 && *(uint32_u *)(v5 + 16) == a4) break;
        v6 = *(uint32_u *)(v5 + 32);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
    }
    if (v4 != -1) {
        shadow_3 = 0;
        v7 = v5 == NULL ? 0 : (uint64_t)v5 + 24;
        v8 = *(uint32_u *)&g_1422c20b8 == 1;
        if (v7 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            if ((uint32_t)VCALL(v9, 74)(v9, *(uint64_u *)v7, &shadow_3, v8) /* likely */ != 0) {
                return (uint32_t)(shadow_3 == 0);
            }
        }
    }
    return 0;
}
