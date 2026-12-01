/* sub_14177b030 @ 0x14177b030
 * source (likely, from 2 reporter calls): ..\..\Core\Common\src\IceAdjacencies.cpp:728-729
 * 383 bytes, 10 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177b10c sub_14178b170
 *   0x14177b12c sub_1417471b0
 *   0x14177b13d sub_14178b170
 *   0x14177b15e sub_1417471b0
 *   0x14177b19d __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142073d20 "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp"
 *   0x142073dc0 "Adjacencies::UpdateLink: invalid edge reference in first tri..."
 *   0x142073e10 "Adjacencies::UpdateLink: invalid edge reference in second tr..."
 * interface:
 *   signature: i32@rax sub_14177b030(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177b030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b030_32) == 24, "");

// 0x14177b030 sub_14177b030 (383 bytes)
// likely: the result (heuristic)
int32_t sub_14177b030(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v6;
    struct s_14177b030_32 *v2;
    uint32_t v4, v5, v7, v8;
    uint8_t v9, v10;
    uint64_t v11;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = (void *)a5;
    v2 = (struct s_14177b030_32 *)a6;
    v3 = (void *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = a1 * 3;
        local_68 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
        local_64 = *(uint32_u *)(v3 + ((uint64_t)(v4 + 1) << 2));
        v5 = a2 * 3;
        local_60 = *(uint32_u *)(v3 + ((uint64_t)(v4 + 2) << 2));
        local_58 = *(uint32_u *)(v3 + ((uint64_t)v5 << 2));
        local_54 = *(uint32_u *)(v3 + ((uint64_t)(v5 + 1) << 2));
        local_50 = *(uint32_u *)(v3 + ((uint64_t)(v5 + 2) << 2));
    }
    v6 = (void *)v2->f0x10_64;
    if (v6 != NULL) {
        v7 = a1 * 3;
        local_68 = *(uint16_u *)(v6 + ((uint64_t)v7 << 1));
        local_64 = *(uint16_u *)(v6 + ((uint64_t)(v7 + 1) << 1));
        v8 = a2 * 3;
        local_60 = *(uint16_u *)(v6 + ((uint64_t)(v7 + 2) << 1));
        local_58 = *(uint16_u *)(v6 + ((uint64_t)v8 << 1));
        local_54 = *(uint16_u *)(v6 + ((uint64_t)(v8 + 1) << 1));
        local_50 = *(uint16_u *)(v6 + ((uint64_t)(v8 + 2) << 1));
    }
    v9 = (uint8_t)sub_14178b170(&local_68, a3, a4);
    if (v9 != 255) {
        v10 = (uint8_t)sub_14178b170(&local_58, a3, a4);
        if (v10 != 255) {
            *(uint32_u *)(v1 + (((uint64_t)a1 * 3 + v9) << 2)) = ((uint32_t)v10 << 30) | a2;
            *(uint32_u *)(v1 + (((uint64_t)a2 * 3 + v10) << 2)) = ((uint32_t)v9 << 30) | a1;
            v11 = 1;
        } else {
            v11 = sub_1417471b0("Adjacencies::UpdateLink: invalid edge reference in second triangle", "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp", 729);
        }
    } else {
        v11 = sub_1417471b0("Adjacencies::UpdateLink: invalid edge reference in first triangle", "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp", 728);
    }
    return v11;
}
