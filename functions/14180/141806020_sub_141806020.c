/* sub_141806020 @ 0x141806020
 * 465 bytes, 24 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418060a3 sub_141807260
 *   0x1418060af sub_1418c7d60
 *   0x1418060cf sub_141805c60
 *   0x141806137 sub_141807c60
 *   0x14180615c sub_1418065d0
 *   0x14180617d sub_141805ac0
 *   0x14180619f sub_1418065d0
 *   0x1418061c0 sub_141805a30
 *   0x1418061ce sub_1418055a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141806020(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141806020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_141807590_1 * */
    uint64_t f0x40_64; /* struct s_141807590_2 * */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806020_1) == 96, "");

struct s_141806020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806020_0) == 176, "");

struct s_141807590_1; /* likely: accessed elsewhere (types.h) */

struct s_141807590_2; /* likely: accessed elsewhere (types.h) */

struct s_141806020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_141806020_33 * */
    uint8_t _pad_0x188[16];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[76];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806020_32) == 504, "");

struct s_141806020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_141807c60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806020_33) == 608, "");

struct s_141807c60_0; /* likely: accessed elsewhere (types.h) */

// 0x141806020 sub_141806020 (465 bytes)
// likely: the result (heuristic)
void *sub_141806020(struct s_141806020_0 *a1, struct s_141806020_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141807590_1 *v2;
    struct s_141807590_2 *v3;
    uint64_t v4;
    void *v5;
    struct s_141806020_32 *v6;

    v1 = a2->f0x30_32;
    v2 = (struct s_141807590_1 *)a2->f0x38_64;
    v3 = (struct s_141807590_2 *)a2->f0x40_64;
    if (v1 > 2) {
        v4 = 0;
    } else {
        v4 = a2->f0x58_64;
    }
    if (a3 != v1) {
        if (a3 == 0) {
            if (v4 == 0) {
                v4 = sub_1418065d0(a1, v2 == NULL ? 0 : (uint64_t)v2 - 8, v3 == NULL ? 0 : (uint64_t)v3 - 8);
            }
            v5 = (void *)sub_141805a30(a1, v2 == NULL ? 0 : (uint64_t)v2 - 8, v3 == NULL ? 0 : (uint64_t)v3 - 8, v4);
        } else if (a3 == 1) {
            if (v4 == 0) {
                v4 = sub_1418065d0(a1, v2 == NULL ? 0 : (uint64_t)v2 - 8, v3 == NULL ? 0 : (uint64_t)v3 - 8);
            }
            v5 = (void *)sub_141805ac0(a1, v2 == NULL ? 0 : (uint64_t)v2 - 8, v3 == NULL ? 0 : (uint64_t)v3 - 8, v4);
        } else {
            if (a3 == 2) {
                v6 = (struct s_141806020_32 *)(v2 == NULL ? 0 : (uint64_t)v2 - 8);
                if (v6->f0x198_32 == 6) {
                    if ((uint32_t)((int64_t)(v6->f0x1f0_64 - v6->f0x1e8_64) / 24) != 0) {
                        v6 = (struct s_141806020_32 *)(v3 == NULL ? 0 : (uint64_t)v3 - 8);
                    }
                }
                sub_141807c60(*(uint64_u *)(v6->f0x180_64 + 600), v6);
                v5 = NULL;
                sub_1418055a0(a1, a2);
                a2 = (struct s_141806020_1 *)v5;
                return (void *)a2;
            }
            if (a3 != 4) {
                if (a3 != 5) {
                    v5 = NULL;
                    sub_1418055a0(a1, a2);
                    a2 = (struct s_141806020_1 *)v5;
                    return (void *)a2;
                }
                v5 = (void *)sub_141807260(a1->f0xa8_64 + 224, v2, v3);
                sub_1418c7d60(v5 + 16);
                sub_1418055a0(a1, a2);
                a2 = (struct s_141806020_1 *)v5;
                return (void *)a2;
            }
            v5 = (void *)sub_141805c60(a1, v2 == NULL ? 0 : (uint64_t)v2 - 8, v3 == NULL ? 0 : (uint64_t)v3 - 8);
        }
        sub_1418055a0(a1, a2);
        a2 = (struct s_141806020_1 *)v5;
        return (void *)a2;
    }
    return (void *)a2;
}
