/* sub_1414c9d80 @ 0x1414c9d80
 * 372 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c9d96 sub_1414e2560
 *   0x1414c9e31 sub_1414cc990
 *   0x1414c9e3d sub_1414d8a10
 *   0x1414c9e98 sub_1414cc990
 *   0x1414c9eb1 sub_1413c5580
 *   0x1414c9ec2 sub_1414e0210
 *   0x1414c9ecf sub_1414d8df0
 * tail calls:
 *   sub_1414cc990
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c9d80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c9d80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c9d80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9d80_2) == 8, "");

struct s_1414c9d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9d80_32) == 16, "");

struct s_1414c9d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9d80_33) == 32, "");

struct s_1414c9d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9d80_34) == 28, "");

struct s_1414c9d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9d80_35) == 28, "");

// 0x1414c9d80 sub_1414c9d80 (372 bytes)
// likely: that there is no result (heuristic)
void sub_1414c9d80(void *a1, uint64_t a2, struct s_1414c9d80_2 *a3, uint64_t a4)
{
    struct s_1414c9d80_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v11, v13;
    void *v4, *v5, *v9, *v10, *v12;
    struct s_1414c9d80_34 *v14;
    struct s_1414c9d80_35 *v15;
    uint32_t v16;

    sub_1414e2560(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 72;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        sub_1414cc990(v4 + 24, a3); return;
    }
    v7 = v3->f0x8_64;
    v8 = v2;
    do {
        v8 = (v8 + 1) & v7;
    } while (*(uint64_u *)((void *)v3 + v8 * 72 + 16) != -2);
    v9 = (void *)v3 + (((v8 << 3) + 2 + v8) << 3);
    v10 = v4 + 24;
    v11 = *(uint32_u *)(*(uint64_u *)v10 + 28) & v7;
    if (v11 != v2) {
        v12 = (void *)v3 + (((v11 << 3) + 2 + v11) << 3);
        while (*(uint64_u *)v12 != v2) {
            v13 = *(uint64_u *)v12;
            v12 = (void *)v3 + (((v13 << 3) + 2 + v13) << 3);
        }
        if (v9 != NULL) {
            *(uint64_u *)v9 = v6;
            sub_1414cc990(v9 + 8, v10);
        }
        *(uint64_u *)v12 = v8;
        v14 = (struct s_1414c9d80_34 *)a3->f0x0_64;
        v14->f0x18_32 = v14->f0x18_32 + 1;
        v15 = *(ptr_u *)v10;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
        *(ptr_u *)v10 = v14;
        sub_1414e0210(v4 + 32, (void *)a3 + 8);
        sub_1414d8df0(v4 + 56, (void *)a3 + 32);
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v9 != NULL) {
            *(uint64_u *)v9 = v6;
            sub_1414cc990(v9 + 8, v10);
        }
        sub_1414d8a10(v10, a3);
        *(uint64_u *)v5 = v8;
    }
    return;
}
