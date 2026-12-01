/* sub_14194e760 @ 0x14194e760
 * 192 bytes, 14 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e79e sub_141856460
 *   0x14194e7d9 sub_14194e3e0
 *   0x14194e7fa sub_1419688c0
 *   0x14194e80b sub_14194dd10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14194e760(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194e760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14194e760_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_1419688c0_0 * */
            uint64_t f0x20_64; /* struct s_14194dd10_0 * */
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64; /* struct s_14194e760_32 * */
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e760_0) == 92, "");

struct s_14194e760_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e760_32) == 6, "");

struct s_1419688c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1419688c0_16; /* likely: accessed elsewhere (types.h) */

struct s_14194dd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14194dd10_16; /* likely: accessed elsewhere (types.h) */

// 0x14194e760 sub_14194e760 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_14194e760(struct s_14194e760_0 *a1, uint16_t a2)
{
    struct s_14194e760_32 *v1, *v2;
    uint16_t v3;
    struct s_1419688c0_0 *v4;
    struct s_14194dd10_0 *v5;

    if (a1->f0x50_64 != 0) {
        if (a1->f0x58_16 >= a1->f0x5a_16) {
            sub_14194e3e0((void *)a1 + 80);
        }
        v1 = (struct s_14194e760_32 *)a1->f0x50_64;
        *(uint16_u *)((void *)v1 + ((uint64_t)a1->f0x58_16 << 1)) = a2;
        a1->f0x58_16 = a1->f0x58_16 + 1;
    } else if (a1->f0x58_16 != 0xffff) {
        if (a1->f0x5a_16 != 0xffff) {
            v2 = (struct s_14194e760_32 *)sub_141856460(8);
            v3 = a1->f0x58_16;
            a1->f0x50_64 = (uint64_t)v2;
            v2->f0x0_16 = v3;
            *(uint16_u *)(a1->f0x50_64 + 2) = a1->f0x5a_16;
            v1 = (struct s_14194e760_32 *)a1->f0x50_64;
            v1->f0x4_16 = a2;
            a1->f0x58_32 = 0x40003;
        } else {
            a1->f0x5a_16 = a2;
            v1 = (struct s_14194e760_32 *)0xffff;
        }
    } else {
        a1->f0x58_16 = a2;
        v1 = (struct s_14194e760_32 *)0xffff;
    }
    v4 = (struct s_1419688c0_0 *)a1->f0x18_64;
    if (v4 != NULL) {
        v1 = (struct s_14194e760_32 *)sub_1419688c0(v4, a2);
    }
    v5 = (struct s_14194dd10_0 *)a1->f0x20_64;
    if (v5 != NULL) {
        v1 = (struct s_14194e760_32 *)sub_14194dd10(v5, a2);
    }
    return (uint64_t)v1;
}
