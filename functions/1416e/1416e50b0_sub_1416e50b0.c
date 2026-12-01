/* sub_1416e50b0 @ 0x1416e50b0
 * 122 bytes, 10 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e5120 sub_1416e9160
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x142060a70 "Connected to %s (%s) port %ld (#%ld)\n"
 * interface:
 *   signature: void sub_1416e50b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e50b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e50b0_32 * */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[116];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[40];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[24];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[48];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[24];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[619];
    uint8_t f0x3ef_8;
    uint8_t _pad_0x3f0[2];
    uint8_t f0x3f2_8;
    uint8_t f0x3f3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e50b0_0) == 1012, "");

struct s_1416e50b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3745];
    uint8_t f0xea1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e50b0_32) == 3746, "");

// 0x1416e50b0 sub_1416e50b0 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1416e50b0(struct s_1416e50b0_0 *a1)
{
    struct s_1416e50b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1416e50b0_32 *)a1->f0x0_64;
    if (v1->f0xea1_8 == 0) {
        return;
    }
    if (a1->f0x3f3_8 == 0) {
        if (a1->f0x3f2_8 == 0) {
            if (a1->f0x3ef_8 == 0) {
                v2 = a1->f0xd8_64;
            } else {
                v2 = a1->f0x108_64;
            }
        } else {
            v2 = a1->f0x160_64;
        }
    } else {
        v2 = a1->f0x128_64;
    }
    sub_1416e9160(v1, "Connected to %s (%s) port %ld (#%ld)\n", v2, (void *)a1 + 136, a1->f0x180_32, a1->f0x60_32) /* likely */;
    return;
}
