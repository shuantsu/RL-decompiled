/* sub_14153e820 @ 0x14153e820
 * 133 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153e851 sub_1414fd840
 *   0x14153e873 sub_141382830
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14153e820(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14153e820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e820_1) == 240, "");

struct s_14153e820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e820_32) == 32, "");

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14153e820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_14153e820_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e820_33) == 192, "");

struct s_14153e820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e820_34) == 16, "");

// 0x14153e820 sub_14153e820 (133 bytes)
// likely: the result (heuristic)
int32_t sub_14153e820(uint64_t a1, struct s_14153e820_1 *a2, void *a3)
{
    int8_t v1;
    void *v2, *v5;
    struct s_14153e820_34 *v3;
    int64_t v4;

    v1 = 255;
    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)a3 + 28) >> 29) & 1) == 0) {
        return (int32_t)v1;
    }
    v2 = (void *)(sub_1414fd840(a2->f0xe8_64, 24) + 184);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = sub_141382830(v2, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v3->f0x8_64);
        if (v4 >= 0) {
            v5 = (void *)v3 + ((v4 * 3 + 3) << 3);
            if (v5 != NULL) {
                v1 = *(uint8_t *)(v5 + 8);
            }
        }
    }
    return (int32_t)v1;
}
