/* sub_141376010 @ 0x141376010
 * 234 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376085 sub_141397690
 *   0x14137608d sub_141373be0
 *   0x14137609f sub_141397d90
 *   0x1413760c1 sub_141374c20
 *   0x1413760e0 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a1470 g_1423a1470 stored
 *   0x1423a1478 g_1423a1478 read|write 4
 * interface:
 *   signature: i64@rax sub_141376010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141376010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141376010_1) == 8, "");

// 0x141376010 sub_141376010 (234 bytes)
// likely: the result (heuristic)
struct s_141376010_1 *sub_141376010(void *a1, struct s_141376010_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    int64_t v6;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[512];

    v1 = *(uint64_u *)a1 & 0xfffffffffffffffc;
    v2 = (void *)(v1 + 12);
    local_228 = (uint64_t)v2;
    v3 = (*(uint64_u *)v1 & 0x7fffffffffffffff) + (uint64_t)v2;
    a2->f0x0_64 = (uint64_t)&g_1423a1470;
    *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
    local_220 = 0;
    if (local_228 >= v3) {
        return a2;
    }
    for (;;) {
        v4 = sub_141397690(&local_228);
        v5 = sub_141373be0((uint16_t)v4);
        sub_141397d90(local_218, &local_220, (uint32_t)v5);
        v6 = local_220;
        if (local_228 >= v3 || v6 >= 504) {
            sub_141374c20(a2, local_218, v6);
            local_220 = 0;
            if (local_228 >= v3) break;
        }
    }
    return a2;
}
