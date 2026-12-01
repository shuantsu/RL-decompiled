/* sub_1416f4e20 @ 0x1416f4e20
 * 203 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f4e92 sub_1416ec2a0
 *   0x1416f4ec4 sub_1416ec2a0
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062aa0 "HTTP/"
 * interface:
 *   signature: i32@rax sub_1416f4e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f4e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2944];
    uint64_t f0xb80_64; /* struct s_1416f4e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4e20_0) == 2952, "");

struct s_1416f4e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416f4e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4e20_32) == 16, "");

// 0x1416f4e20 sub_1416f4e20 (203 bytes)
// likely: the result (heuristic)
int32_t sub_1416f4e20(struct s_1416f4e20_0 *a1, void *a2, uint64_t a3)
{
    struct s_1416f4e20_32 *v1;
    bool v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6, v7;

    v1 = (struct s_1416f4e20_32 *)a1->f0xb80_64;
    v2 = a3 > 4;
    if (v1 == NULL) {
        v3 = 2;
        v4 = (uint32_t)sub_1416ec1d0("HTTP/", a2, a3 < 6 ? a3 : 5) != 0 ? (uint32_t)v2 : v3;
        return v4;
    }
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(v5 + v6) != 0);
        if (v6 >= a3) {
            v7 = a3;
        } else {
            v7 = 0xffffffffffffffff;
            do {
                v7 = v7 + 1;
            } while (*(uint8_t *)(v5 + v7) != 0);
        }
        if ((uint32_t)sub_1416ec1d0(v5, a2, v7) != 0) {
            if (v2) {
                return (uint32_t)v2;
            }
            v3 = v2;
            v4 = (uint32_t)sub_1416ec1d0("HTTP/", a2, a3 < 6 ? a3 : 5) != 0 ? (uint32_t)v2 : v3;
            return v4;
        }
        v1 = (struct s_1416f4e20_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    v3 = 2;
    v4 = (uint32_t)sub_1416ec1d0("HTTP/", a2, a3 < 6 ? a3 : 5) != 0 ? (uint32_t)v2 : v3;
    return v4;
}
