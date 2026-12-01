/* sub_1417610e0 @ 0x1417610e0
 * 209 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141761123 fopen (import)
 *   0x14176113a fseek (import)
 *   0x141761143 ftell (import)
 *   0x14176114e fclose (import)
 *   0x141761167 fopen (import)
 *   0x14176118a sub_1417626f0
 *   0x141761192 fclose (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420104d8 "rb"
 * interface:
 *   signature: i64@rax sub_1417610e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417610e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417610e0_0) == 46, "");

// 0x1417610e0 sub_1417610e0 (209 bytes)
// likely: the result (heuristic)
struct s_1417610e0_0 *sub_1417610e0(struct s_1417610e0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_16 = 0;
    if (a2 == NULL) {
        v1 = 4096;
    } else {
        v2 = fopen(a2, "rb") /* likely */;
        if (v2 == 0) {
            v1 = 4096;
        } else {
            fseek(v2, 0, 2) /* likely */;
            v3 = (uint32_t)ftell(v2) /* likely */;
            fclose(v2) /* likely */;
            if (v3 != 0) {
                v1 = v3;
            } else {
                v1 = 4096;
            }
        }
    }
    v4 = fopen(a2, "rb") /* likely */;
    if (v4 != 0) {
        sub_1417626f0(a1, v1, 0, v4, 0);
        fclose(v4) /* likely */;
    }
    return a1;
}
