/* sub_1405fe7e0 @ 0x1405fe7e0
 * 152 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fe7fe sub_1405ecb00
 *   0x1405fe824 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fe7e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1405fe7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[16];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[7];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe7e0_0) == 340, "");

struct s_1405fe7e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[24];
    uint64_t f0x150_64; /* struct s_1405fe7e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe7e0_32) == 344, "");

struct s_1405fe7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe7e0_33) == 168, "");

// 0x1405fe7e0 sub_1405fe7e0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1405fe7e0(struct s_1405fe7e0_0 *a1, uint64_t a2)
{
    struct s_1405fe7e0_32 *v1;
    struct s_1405fe7e0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    if ((a1->f0x148_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1405fe7e0_32 *)sub_1405ecb00(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x130_64 == a2) {
        return;
    }
    VCALL(v1, 105)(v1, a2) /* likely */;
    if ((a1->f0x148_8 & 8) != 0) {
        return;
    }
    v2 = (struct s_1405fe7e0_33 *)v1->f0x150_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xa4_32;
    }
    v4 = ((int64_t)(int32_t)a1->f0x150_32 << 5) + a1->f0x130_64 + 24;
    *(uint32_u *)v4 = *(uint32_u *)v4 ^ ((*(uint32_u *)v4 ^ v3) & 2);
    return;
}
