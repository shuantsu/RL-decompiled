/* sub_140fb8710 @ 0x140fb8710
 * 518 bytes, 30 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb8731 sub_140fb6af0
 *   0x140fb876d sub_14102f030
 *   0x140fb877e (indirect)
 *   0x140fb878b sub_140fe2f40
 *   0x140fb87dd (indirect)
 *   0x140fb87e8 (indirect)
 *   0x140fb87f0 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb882f sub_14102f030
 *   0x140fb8840 (indirect)
 *   0x140fb884d sub_140fe2f40
 *   0x140fb889c (indirect)
 *   0x140fb88a7 (indirect)
 *   0x140fb88af void AK::MemoryMgr::Free(int, void*)
 *   0x140fb88f0 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb88fd sub_140fb8650
 * tail calls:
 *   sub_140fb8650
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_140fb8710(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb6af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fb8710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_140fb8710_35 * */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_140fb8710_35 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb8710_32 * */
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* struct s_140fb8710_32 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8710_0) == 136, "");

struct s_140fb8710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb8710_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb8710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8710_32) == 24, "");

struct s_140fb8710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb8710_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8710_33) == 52, "");

struct s_140fb8710_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8710_34) == 54, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb8710_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb8710_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb8710_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8710_35) == 24, "");

struct s_140fb8710_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb8710_37 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8710_36) == 52, "");

struct s_140fb8710_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8710_37) == 54, "");

// 0x140fb8710 sub_140fb8710 (518 bytes)
// likely: that there is no result (heuristic)
void sub_140fb8710(struct s_140fb8710_0 *a1)
{
    struct s_140fb8710_32 *v1, *v7;
    struct s_140fb8710_33 *v2;
    struct s_140fb8710_34 *v3, *v5, *v6, *v8;
    uint16_t v4, v13;
    uint32_t v9, v18;
    struct s_140fb8710_35 *v10, *v16;
    struct s_140fb8710_36 *v11;
    struct s_140fb8710_37 *v12, *v14, *v15, *v17;
    uint32_t local_78;

    sub_140fb6af0(a1);
    v1 = (struct s_140fb8710_32 *)a1->f0x60_64;
    while (v1 != NULL) {
        v2 = (struct s_140fb8710_33 *)v1->f0x10_64;
        local_78 = 0;
        v3 = (struct s_140fb8710_34 *)v2->f0x8_64;
        v4 = v3->f0x34_16;
        if (v4 == 1027) {
            v5 = (struct s_140fb8710_34 *)v2->f0x8_64;
            VCALL(v5, 10)(v5, &local_78) /* likely */;
        } else if (v4 == 1283) {
            sub_14102f030(v3);
            v6 = (struct s_140fb8710_34 *)v2->f0x8_64;
            VCALL(v6, 10)(v6, &local_78) /* likely */;
        }
        sub_140fe2f40(*(uint64_u *)&g_142517c18, v2->f0x30_32);
        v7 = (struct s_140fb8710_32 *)v1->f0x0_64;
        if ((uint64_t)v1 != a1->f0x60_64) {
            *(ptr_u *)0 = v7;
        } else {
            a1->f0x60_64 = (uint64_t)v7;
        }
        if ((uint64_t)v1 == a1->f0x68_64) {
            a1->f0x68_64 = 0;
        }
        v1->f0x0_64 = a1->f0x70_64;
        a1->f0x84_32 = a1->f0x84_32 - 1;
        a1->f0x70_64 = (uint64_t)v1;
        v8 = (struct s_140fb8710_34 *)v2->f0x8_64;
        v9 = v8->f0x14_32;
        v8->f0x14_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 3)(v8) /* likely */;
        }
        VCALL(v2, 1)(v2, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = v7;
    }
    v10 = (struct s_140fb8710_35 *)a1->f0x38_64;
    while (v10 != NULL) {
        v11 = (struct s_140fb8710_36 *)v10->f0x10_64;
        local_78 = 0;
        v12 = (struct s_140fb8710_37 *)v11->f0x8_64;
        v13 = v12->f0x34_16;
        if (v13 == 1027) {
            v14 = (struct s_140fb8710_37 *)v11->f0x8_64;
            VCALL(v14, 10)(v14, &local_78) /* likely */;
        } else if (v13 == 1283) {
            sub_14102f030(v12);
            v15 = (struct s_140fb8710_37 *)v11->f0x8_64;
            VCALL(v15, 10)(v15, &local_78) /* likely */;
        }
        sub_140fe2f40(*(uint64_u *)&g_142517c18, v11->f0x30_32);
        v16 = (struct s_140fb8710_35 *)v10->f0x0_64;
        if ((uint64_t)v10 != a1->f0x38_64) {
            *(ptr_u *)0 = v16;
        } else {
            a1->f0x38_64 = (uint64_t)v16;
        }
        if ((uint64_t)v10 == a1->f0x40_64) {
            a1->f0x40_64 = 0;
        }
        v10->f0x0_64 = a1->f0x48_64;
        a1->f0x5c_32 = a1->f0x5c_32 - 1;
        a1->f0x48_64 = (uint64_t)v10;
        v17 = (struct s_140fb8710_37 *)v11->f0x8_64;
        v18 = v17->f0x14_32;
        v17->f0x14_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v17, 3)(v17) /* likely */;
        }
        VCALL(v11, 1)(v11, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        v10 = v16;
    }
    if (a1->f0x20_64 != 0) {
        AK__MemoryMgr__Free(16) /* likely */;
        a1->f0x20_64 = 0;
    }
    sub_140fb8650((void *)a1 + 56);
    sub_140fb8650((void *)a1 + 96); return;
}
