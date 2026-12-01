/* sub_1406e1b60 @ 0x1406e1b60
 * 142 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e1b71 sub_1406e34c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1406e1b60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e1b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1406e1b60_32 * */
    uint8_t _pad_0x98[708];
    uint32_t f0x35c_32;
    union { uint32_t f0x360_32; float f0x360_f32; };
    uint8_t _pad_0x364[12];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1b60_0) == 888, "");

struct s_1406e1b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1b60_32) == 256, "");

// 0x1406e1b60 sub_1406e1b60 (142 bytes)
// likely: the result (heuristic)
int32_t sub_1406e1b60(struct s_1406e1b60_0 *a1, uint32_t a2)
{
    struct s_1406e1b60_32 *v1;
    uint8_t v2;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_14;

    sub_1406e34c0(a1, local_28, a2);
    v1 = (struct s_1406e1b60_32 *)a1->f0x90_64;
    if (v1 == NULL || (v1->f0xfc_32 & 0x40000) != 0) {
        return 0;
    }
    v2 = a1->f0x35c_32;
    if ((v2 & 4) != 0) {
        if (a1->f0x360_f32 > a1->f0x370_f32 - as_f32(local_14)) {
            return 1;
        }
    }
    if ((v2 & 8) != 0) {
        return a1->f0x360_f32 > as_f32(local_20) - a1->f0x374_f32;
    }
    return 0;
}
