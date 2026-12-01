/* sub_141572090 @ 0x141572090
 * 134 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415720c2 sub_141652250
 *   0x1415720e0 sub_141613380
 *   0x1415720eb sub_14165b100
 *   0x1415720fb sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141572090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141572090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572090_1) == 44, "");

struct s_141572090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141613380_2 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141572090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572090_0) == 152, "");

struct s_141572090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572090_32) == 184, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141572090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572090_33) == 28, "");

// 0x141572090 sub_141572090 (134 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141572090(struct s_141572090_0 *a1, struct s_141572090_1 *a2)
{
    int32_t v1;
    void *v2;
    struct s_141613380_2 *v3;
    struct s_141572090_33 *v4;
    uint32_t v5;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = a2->f0x28_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)sub_141652250(a1->f0x28_64, a1, ((int64_t)v1 << 4) + *(uint64_u *)(a1->f0x90_64 + 176));
    if (v2 == NULL) {
        v3 = (struct s_141613380_2 *)a1->f0x28_64;
        sub_14165b100(v3, sub_141613380(local_18, 1001, v3));
        v4 = (struct s_141572090_33 *)local_10;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    }
    return v2;
}
