/* sub_1413f1220 @ 0x1413f1220
 * 137 bytes, 13 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f127e sub_14135f720
 *   0x1413f1296 sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413f1220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f1220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413f1220_32 * */
    uint8_t _pad_0x30[18];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1220_0) == 68, "");

struct s_1413f1220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1220_32) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f1220 sub_1413f1220 (137 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413f1220(struct s_1413f1220_0 *a1)
{
    uint32_t v1;
    struct s_14135f720_0 *v2;
    struct s_1413f1220_32 *v3, *v5;
    void *v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    if (((uint8_t)(a1->f0x42_16 >> 9) & 1) == 0) {
        v1 = 2;
        v2 = NULL;
        v3 = *(ptr_u *)shadow_0;
        v4 = NULL;
    } else {
        v5 = (struct s_1413f1220_32 *)a1->f0x28_64;
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        v3 = (struct s_1413f1220_32 *)a1->f0x28_64;
        v1 = 1;
        v2 = *(ptr_u *)shadow_0;
        v4 = (void *)v3;
    }
    if (((uint8_t)v1 & 2) != 0) {
        v1 = v1 & 0xfffffffd;
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
    }
    if (((uint8_t)v1 & 1) != 0 && v3 != NULL) {
        sub_14135f720(v3);
    }
    return v4;
}
