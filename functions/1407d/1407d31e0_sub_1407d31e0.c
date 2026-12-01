/* sub_1407d31e0 @ 0x1407d31e0
 * 235 bytes, 21 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d3263 sub_1407d4020
 *   0x1407d3283 sub_1407d4950
 *   0x1407d3293 sub_1407d4020
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407d31e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407d31e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407d31e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d31e0_32 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1407d31e0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d31e0_0) == 40, "");

struct s_1407d31e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d4020_0 * */
    uint8_t _pad_0x3a0[112];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d31e0_32) == 1044, "");

struct s_1407d31e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d31e0_16) == 166, "");

struct s_1407d4020_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d31e0 sub_1407d31e0 (235 bytes)
// likely: the result (heuristic)
struct s_1407d31e0_16 *sub_1407d31e0(struct s_1407d31e0_0 *a1, uint32_t a2)
{
    struct s_1407d31e0_32 *v1;
    bool v2;
    struct s_1407d31e0_16 *v3, *v5;
    struct s_1407d4020_0 *v4;
    uint32_t v6;
    struct s_1407d4020_0 *v7;

    v1 = (struct s_1407d31e0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x20_64 = 0;
        return NULL;
    }
    v2 = a2 != 0;
    if (!v2 && (v1->f0x410_32 & 0x2000) != 0) {
        a1->f0x20_64 = 0;
        return NULL;
    }
    v3 = (struct s_1407d31e0_16 *)a1->f0x20_64;
    if (v3 != NULL) {
        return v3;
    }
    v4 = (struct s_1407d4020_0 *)v1->f0x398_64;
    if (v4 == NULL || (!v2 && (v1->f0x410_32 & 0x2000) != 0)) {
        v5 = NULL;
        a1->f0x20_64 = (uint64_t)v5;
        return v5;
    }
    v6 = a1->f0x18_32;
    v5 = (struct s_1407d31e0_16 *)sub_1407d4020(v4, (uint16_t)v6);
    if (v5 == NULL) {
        a1->f0x20_64 = (uint64_t)v5;
        return v5;
    }
    if (v5->f0xa4_16 == 0) {
        if ((uint16_t)(v6 >> 16) != 0xffff) {
            v5 = NULL;
            a1->f0x20_64 = (uint64_t)v5;
            return v5;
        }
    } else if ((uint16_t)(v6 >> 16) != 0xffff) {
        v7 = (struct s_1407d4020_0 *)sub_1407d4950(v5);
        if (v7 == NULL) {
            v5 = NULL;
            a1->f0x20_64 = (uint64_t)v5;
            return v5;
        }
        v5 = (struct s_1407d31e0_16 *)sub_1407d4020(v7, (uint16_t)(v6 >> 16));
    }
    a1->f0x20_64 = (uint64_t)v5;
    return v5;
}
