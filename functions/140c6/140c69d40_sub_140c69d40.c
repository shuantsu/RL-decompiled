/* sub_140c69d40 @ 0x140c69d40
 * 195 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df680
 * calls:
 *   0x140c69d8c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140c69db1 sub_14135f680
 *   0x140c69dbf sub_14135f700
 *   0x140c69dd5 sub_14135f680
 *   0x140c69de3 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c69d40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c69d40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64; /* struct s_14135f700_0 * */
            uint64_t f0x18_64; /* struct s_14135f700_0 * */
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69d40_0) == 40, "");

struct s_140c69d40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69d40_1) == 40, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140c69d40 sub_140c69d40 (195 bytes)
// likely: the result (heuristic)
struct s_140c69d40_0 *sub_140c69d40(struct s_140c69d40_0 *a1, struct s_140c69d40_1 *a2)
{
    struct s_14135f680_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;
    uint64_t local_18;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_16 = 0;
    local_18 = (uint64_t)sub_140c6a490;
    eh_vector_constructor_iterator((void *)a1 + 16, 8, 2, sub_1403de800);
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x9_8 = a2->f0x9_8;
    v1 = (struct s_14135f680_0 *)a2->f0x10_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct s_14135f700_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    a1->f0x10_64 = a2->f0x10_64;
    v3 = (struct s_14135f680_0 *)a2->f0x18_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f700_0 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x18_64 = a2->f0x18_64;
    return a1;
}
