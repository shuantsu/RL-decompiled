/* sub_14079eb10 @ 0x14079eb10
 * 258 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079eb3d sub_1407d48c0
 *   0x14079eb4d sub_1407d48c0
 *   0x14079eb80 sub_1407d48c0
 *   0x14079eba6 sub_140520bc0
 *   0x14079ebd0 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079eb10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079eb10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079eb10_0) == 40, "");

struct s_14079eb10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079eb10_32 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079eb10_1) == 10, "");

struct s_14079eb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_14079eb10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079eb10_32) == 712, "");

struct s_14079eb10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079eb10_33) == 944, "");

// 0x14079eb10 sub_14079eb10 (258 bytes)
// likely: the result (heuristic)
struct s_14079eb10_0 *sub_14079eb10(struct s_14079eb10_0 *a1, struct s_14079eb10_1 *a2)
{
    struct s_14079eb10_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    struct s_14079eb10_33 *v5;
    uint128_t v7;
    uint8_t local_28[24];

    a1->f0x0_64 = 0;
    v1 = (struct s_14079eb10_32 *)a2->f0x0_64;
    v2 = (void *)sub_1407d48c0(v1);
    if (sub_1407d48c0(v1) == 0) {
        v3 = a2->f0x8_16;
        v4 = 0xffff;
    } else {
        v5 = (struct s_14079eb10_33 *)v1->f0x2c0_64;
        if (v5->f0x398_64 == (uint64_t)v1) {
            v3 = a2->f0x8_16;
            v4 = 0xffff;
        } else if (v5->f0x3a0_64 == (uint64_t)v1) {
            v3 = a2->f0x8_16;
            v4 = 0xffff;
        } else if (v5->f0x3a8_64 == (uint64_t)v1) {
            v3 = a2->f0x8_16;
            v4 = 0xffff;
        } else {
            v4 = a2->f0x8_16;
            if (sub_1407d48c0(v1) == 0) {
                v6 = NULL;
            } else {
                v6 = *(ptr_u *)(v1->f0x2c0_64 + 920);
            }
            v3 = *(uint16_u *)sub_140520bc0(v6 + 512, v1);
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = ((uint32_t)v4 << 16) | (uint16_t)v3;
    v7 = *(uint128_u *)VCALL(v2, 201)(v2, v3) /* likely */;
    *(ptr_u *)local_28 = v2;
    *(uint128_u *)&local_28[8] = v7;
    *(uint128_u *)a1 = *(uint128_u *)local_28;
    a1->f0x10_64 = v_shuffle64x2(v7, v7, 1, 3);
    return a1;
}
