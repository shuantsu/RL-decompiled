/* sub_1416e20c0 @ 0x1416e20c0
 * 224 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e20fe sub_1416ef210
 *   0x1416e212a sub_1416ec6e0
 *   0x1416e214b sub_1416ec720
 *   0x1416e2164 sub_1416e9160
 *   0x1416e216c sub_1416e1b60
 *   0x1416e2182 sub_1416e4660
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060560 "Connection cache is full, closing the oldest one.\n"
 * interface:
 *   signature: i8@rax sub_1416e20c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e20c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1416e20c0_33 * */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[3984];
    uint64_t f0x1078_64; /* struct s_1416e20c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e20c0_32) == 4224, "");

struct s_1416e20c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[300];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e20c0_33) == 332, "");

struct s_1416e20c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e20c0_34) == 56, "");

// 0x1416e20c0 sub_1416e20c0 (224 bytes)
// likely: the result (heuristic)
int8_t sub_1416e20c0(void *a1)
{
    struct s_1416e20c0_32 *v1;
    struct s_1416e20c0_33 *v2;
    int32_t v3, v4;
    uint64_t v5;
    struct s_1416e20c0_34 *v6;
    uint8_t local_28[16];

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1416e20c0_33 *)v1->f0xd0_64;
    v3 = v2->f0x148_32;
    if (v3 > -1) {
        v4 = v3;
    } else {
        v4 = v2->f0x18_32 << 2;
    }
    *(uint64_u *)a1 = 0;
    *(uint128_u *)(a1 + 584) = *(uint128_u *)sub_1416ef210(local_28);
    if (v4 == 0) {
        return 0 != (uint64_t)a1;
    }
    if (v1->f0xe0_64 != 0) {
        sub_1416ec6e0(v1, 5);
    }
    v5 = *(uint64_u *)(v1->f0x1078_64 + 48);
    if (v1->f0xe0_64 != 0) {
        sub_1416ec720(v1, 5);
    }
    if (v5 <= (uint64_t)v4) {
        v6 = NULL;
    } else {
        sub_1416e9160(v1, "Connection cache is full, closing the oldest one.\n") /* likely */;
        v6 = (struct s_1416e20c0_34 *)sub_1416e1b60(v1);
        if (v6 != NULL) {
            sub_1416e4660(v1, v6, 0);
        }
    }
    return v6 != a1;
}
