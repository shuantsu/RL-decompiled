/* sub_141268390 @ 0x141268390
 * 293 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412683aa __chkstk
 *   0x1412683d7 sub_141215150
 *   0x1412683fb sub_14000ca40
 *   0x141268439 sub_14126f3c0
 *   0x141268441 sub_14126f0e0
 *   0x14126845c sub_1412bd030
 *   0x141268469 sub_14127e520
 *   0x14126847b sub_141267f30
 *   0x14126848e sub_14126efa0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141268390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rbp, r12, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141268390_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14000ca4d_3 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268390_3) == 44, "");

struct s_141268390_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268390_2) == 20, "");

struct s_141268390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268390_1) == 20, "");

struct s_141268390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268390_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_14000ca4d_3; /* likely: accessed elsewhere (types.h) */

struct s_141267f30_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141268390 sub_141268390 (293 bytes)
// likely: the result (heuristic)
int32_t sub_141268390(struct s_141268390_0 *a1, struct s_141268390_1 *a2, struct s_141268390_2 *a3, struct s_141268390_3 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    int32_t v2;
    int64_t v3;
    uint64_t v4, v5, v7;
    struct s_141267f30_1 *v6;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    v2 = a4->f0x28_32;
    if (v2 < 2) {
        v3 = (uint32_t)v2;
        v4 = 0;
    } else if (a2->f0x8_32 != (uint32_t)v2 || a3->f0x8_32 != (uint32_t)v2) {
        v3 = (uint32_t)v2;
        v4 = 0;
    } else {
        if (sub_141215150(a1, (uint32_t)v2) == 0) {
            return 0;
        }
        v5 = sub_14000ca40(a1->f0x0_64, a2->f0x0_64, a3->f0x0_64, a4->f0x20_64, (void *)a4 + 80, v2, /*out r13*/ &a4, /*out rbx*/ &v3, /*out r15*/ &v4, /*out r14*/ &a1, /*out rsi*/ &a3, /*out rdi*/ &a2);
        if ((uint32_t)v5 != 0) {
            a1->f0x10_32 = a2->f0x10_32 ^ a3->f0x10_32;
            a1->f0x8_32 = v3;
            return v4 + 1;
        }
    }
    if ((int32_t)(a2->f0x8_32 + a3->f0x8_32) > (int32_t)(v3 << 1)) {
        return 0;
    }
    sub_14126f3c0(v1);
    v6 = (struct s_141267f30_1 *)sub_14126f0e0(v1);
    if (v6 == NULL) {
        sub_14126efa0(v1);
        return v4;
    }
    if ((void *)a2 != a3) {
        v7 = sub_14127e520(v6, a2, a3, v1);
    } else {
        v7 = sub_1412bd030(v6, a2, v1);
    }
    if ((uint32_t)v7 != 0) {
        v4 = (uint32_t)sub_141267f30(a1, v6, a4) != 0 ? 1 : (uint32_t)v4;
    }
    sub_14126efa0(v1);
    return v4;
}
