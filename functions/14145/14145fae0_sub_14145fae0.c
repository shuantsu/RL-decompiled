/* sub_14145fae0 @ 0x14145fae0
 * 516 bytes, 26 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145fb0e sub_14145e2a0
 *   0x14145fb2f sub_14145dfc0
 *   0x14145fb6b (indirect)
 *   0x14145fb8c sub_14145ee70
 *   0x14145fb99 sub_14135f720
 *   0x14145fbb8 sub_1413cb900
 *   0x14145fbc3 sub_1413cdd60
 *   0x14145fbe0 (indirect)
 *   0x14145fbec (indirect)
 *   0x14145fc09 (indirect)
 *   0x14145fc14 (indirect)
 *   0x14145fc27 (indirect)
 *   0x14145fc40 (indirect)
 *   0x14145fc61 (indirect)
 *   0x14145fc72 (indirect)
 *   0x14145fc7e (indirect)
 *   0x14145fc8d sub_14145fd90
 *   0x14145fcad (indirect)
 *   0x14145fcb9 (indirect)
 *   0x14145fcc2 sub_14135f720
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145fae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145fae0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[16];
            uint16_t f0x60_16;
            uint8_t f0x62_8;
            uint8_t _pad_0x63[1];
            uint8_t f0x64_8;
            uint8_t f0x65_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[98];
            uint16_t f0x62_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fae0_2) == 102, "");

struct s_14145ee70_1; /* likely: accessed elsewhere (types.h) */

struct s_14145fae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fae0_0) == 43, "");

struct s_14145fae0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[56];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fae0_3) == 106, "");

struct s_14145fae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fae0_32) == 48, "");

struct s_14145fae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fae0_33) == 12, "");

struct s_14145fae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fae0_34) == 108, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14145fae0 sub_14145fae0 (516 bytes)
// likely: that there is no result (heuristic)
void sub_14145fae0(struct s_14145fae0_0 *a1, struct s_14145ee70_1 *a2, struct s_14145fae0_2 *a3, struct s_14145fae0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v11, v13;
    struct s_14145fae0_33 *v5;
    void *v6, *v10, *v12;
    struct s_14135f720_0 *v8;
    struct s_14145fae0_2 *v9;
    uint8_t v14;

    v1 = a3->f0x4c_32;
    v2 = a1->f0x8_64;
    v3 = sub_14145e2a0(a1, v1);
    if (v3 < v2) {
        v4 = (v3 << 4) + a1->f0x0_64;
        if (*(uint32_u *)(*(uint64_u *)v4 + 44) == v1) {
            a1->f0x28_16 = a1->f0x28_16 + 1;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                v5->f0x8_32 = v5->f0x8_32 + 1;
            }
            v6 = (void *)a4->f0x0_64;
            a4->f0x2c_32 = v1;
            VTCALL(v6, 71)(a4) /* likely */;
            v7 = *(uint64_u *)v4 + 106;
            *(uint16_u *)v7 = *(uint16_u *)v7 & 0xffbf;
            if (*(uint32_u *)(v4 + 8) == -1) {
                sub_14145ee70(a1, a2, v3);
            }
            v8 = *(ptr_u *)v4;
            if (v8 != NULL) {
                sub_14135f720(v8);
            }
            *(ptr_u *)v4 = a4;
            a4->f0x8_32 = a4->f0x8_32 + 1;
            if (((a3->f0x62_8 >> 3) & 1) == 0) {
                v9 = (struct s_14145fae0_2 *)sub_1413cb900(v5);
            } else {
                v9 = a3;
            }
            sub_1413cdd60(a4, v9);
            if (((a3->f0x62_8 >> 2) & 1) == 0) {
                VCALL(v5, 2)(v5, /*out rax*/ &v10) /* likely */;
            } else {
                v10 = (void *)a3 + 32;
            }
            VCALL(a4, 3)(a4, v10) /* likely */;
            if (a3->f0x62_8 >> 7 == 0) {
                VCALL(v5, 15)(v5, /*out rax*/ &v11) /* likely */;
            } else {
                v11 = a3->f0x64_8;
            }
            VCALL(a4, 16)(a4, (uint32_t)v11) /* likely */;
            VCALL(a4, 18)(a4, a3->f0x48_32) /* likely */;
            a4->f0x68_16 = a3->f0x60_16;
            VCALL(a4, 56)(a4, a3->f0x40_64) /* likely */;
            if (((uint8_t)(a3->f0x62_16 >> 9) & 1) == 0) {
                v12 = (void *)a4->f0x0_64;
                v13 = VCALL(v5, 59)(v5) /* likely */;
                VTCALL(v12, 58)(a4, (uint8_t)v13) /* likely */;
            } else {
                VCALL(a4, 58)(a4, a3->f0x65_8 != 0) /* likely */;
            }
            sub_14145fd90(a1, a2, v3);
            v14 = a1->f0x2a_8;
            if ((v14 & 2) != 0) {
                a1->f0x2a_8 = v14 | 1;
            }
            a1->f0x20_64 = 0;
            VCALL(v5, 76)(v5) /* likely */;
            VCALL(a4, 74)(a4) /* likely */;
            sub_14135f720(v5);
            return;
        }
    }
    sub_14145dfc0(a1, a2, a3, a4, 1);
    return;
}
