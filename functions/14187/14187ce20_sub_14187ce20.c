/* sub_14187ce20 @ 0x14187ce20
 * 224 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187ced1 (indirect)
 *   0x14187ced7 sub_141863170
 * tail calls:
 *   sub_14187cad0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187ce20(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187ce20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ce20_0) == 125, "");

struct s_14187ce20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14187ce20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ce20_32) == 1224, "");

struct s_14187ce20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2568];
    uint32_t f0xa08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ce20_33) == 2572, "");

struct s_14187ce20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14187ce20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ce20_34) == 1224, "");

struct s_14187ce20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2568];
    uint32_t f0xa08_32;
    uint32_t f0xa0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ce20_35) == 2576, "");

// 0x14187ce20 sub_14187ce20 (224 bytes)
// likely: the result (heuristic)
uint64_t sub_14187ce20(struct s_14187ce20_0 *a1, uint8_t a2)
{
    uint32_t v1, v13;
    uint8_t v2;
    void *v3, *v11;
    uint64_t v4, v5, v7, v10, v12;
    int32_t v6, v8, v9;

    v1 = a1->f0x50_32;
    if (((uint8_t)(v1 >> 18) & 1) != 0) {
        return v1 >> 18;
    }
    v2 = a1->f0x7c_8 & 2;
    if (v2 == 0 || a2 != 0) {
        if (v2 != 0 || a2 == 0) {
            return v2;
        }
        v3 = (void *)a1->f0x38_64;
        v4 = *(uint64_u *)(v3 == NULL ? 384 : (uint64_t)v3 + 376) + 1216;
        v5 = *(uint64_u *)v4 + 2568;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        v6 = *(uint32_u *)v5;
        v7 = *(uint64_u *)v4 + 2572;
        v8 = *(uint32_u *)v7;
        v9 = v6 < v8 ? v8 : v6;
        *(uint32_u *)v7 = v9;
        a1->f0x7c_8 = a1->f0x7c_8 | 2;
        v10 = (uint32_t)v9;
    } else {
        v11 = (void *)a1->f0x38_64;
        v12 = *(uint64_u *)(*(uint64_u *)(v11 == NULL ? 384 : (uint64_t)v11 + 376) + 1216) + 2568;
        *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
        a1->f0x7c_8 = a1->f0x7c_8 & 0xfd;
        v10 = 384;
    }
    if (a1->f0x70_32 != 0) {
        VCALL(a1, 5)(a1, v10) /* likely */;
        sub_141863170(a1->f0x70_32);
        a1->f0x70_32 = 0;
    }
    v13 = a1->f0x50_32;
    if (((uint8_t)(v13 >> 18) & 1) == 0) {
        return sub_14187cad0(a1);
    }
    return v13 >> 18;
}
