/* sub_1414043d0 @ 0x1414043d0
 * 242 bytes, 21 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140442a sub_14135f680
 *   0x141404439 sub_14137b5a0
 *   0x141404456 sub_1413f6650
 *   0x141404468 (indirect)
 *   0x14140448b (indirect)
 *   0x14140449a (indirect)
 *   0x1414044b2 sub_14137b5a0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414043d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414043d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414043d0_2) == 60, "");

struct s_1414043d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414043d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414043d0_0) == 16, "");

struct s_1414043d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414043d0_32) == 65, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414043d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414043d0_33) == 32, "");

// 0x1414043d0 sub_1414043d0 (242 bytes)
// likely: that there is no result (heuristic)
void sub_1414043d0(struct s_1414043d0_0 *a1, uint64_t a2, struct s_1414043d0_2 *a3)
{
    uint32_t v1;
    struct s_1414043d0_32 *v2;
    void *v3, *v7, *v8;
    uint64_t v4;
    struct s_14135f680_0 *v5;
    struct s_14137b5a0_0 *v6;
    struct s_14137b5a0_0 *v9;
    uint8_t local_18[16];

    if (a3->f0x10_64 != 0) {
        return;
    }
    v1 = a3->f0x38_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_1414043d0_32 *)a1->f0x8_64;
    *(uint128_u *)local_18 = 0;
    if (v2->f0x40_8 == 0 || v1 >= v2->f0x8_32) {
        sub_1413f6650(v2, local_18, v1);
        v3 = *(ptr_u *)local_18;
    } else {
        v4 = ((uint64_t)v1 << 4) + v2->f0x10_64;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_14135f680(v5);
            v6 = *(ptr_u *)local_18;
            if (v6 != NULL) {
                sub_14137b5a0(v6);
            }
        }
        v3 = *(ptr_u *)v4;
        *(ptr_u *)local_18 = v3;
        *(uint64_u *)&local_18[8] = *(uint64_u *)(v4 + 8);
    }
    if (v3 == NULL) {
        return;
    }
    if (((uint32_t)VCALL(v3, 2)(v3) /* likely */ & 0xff00) == 256) {
        v7 = *(ptr_u *)(*(uint64_u *)local_18 + 24);
        if (v7 != NULL) {
            VCALL(v7, 1)(v7) /* likely */;
        }
        v8 = (void *)a3->f0x10_64;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8) /* likely */;
        }
        a3->f0x10_64 = (uint64_t)v7;
        a3->f0x38_32 = 0xffffffff;
    }
    v9 = *(ptr_u *)local_18;
    if (v9 != NULL) {
        sub_14137b5a0(v9);
    }
    return;
}
