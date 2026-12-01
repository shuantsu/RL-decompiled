/* sub_14144c910 @ 0x14144c910
 * 607 bytes, 20 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144c954 sub_141395ef0
 *   0x14144c9ba sub_141396e40
 *   0x14144c9ff (indirect)
 *   0x14144ca57 sub_141395ef0
 *   0x14144cb0a sub_141396e40
 *   0x14144cb4c (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144c910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144c910_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14144c910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14144c910_1 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14144c910_32 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c910_1) == 64, "");

struct s_14144c910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64; /* struct s_14144c910_1 * */
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64; /* struct s_14144c910_1 * */
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c910_0) == 168, "");

struct s_14144c910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14144c910_35 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c910_32) == 24, "");

struct s_14144c910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c910_33) == 24, "");

struct s_14144c910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c910_34) == 16, "");

struct s_14144c910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c910_35) == 16, "");

// 0x14144c910 sub_14144c910 (607 bytes)
// likely: the result (heuristic)
uint64_t sub_14144c910(struct s_14144c910_0 *a1, struct s_14144c910_1 *a2)
{
    struct s_14144c910_32 *v1;
    uint8_t v2;
    uint32_t v3, v15;
    uint64_t v4, v5, v6, v7, v10, v11, v13, v16, v17, v18, v19, v21;
    void *v8, *v12, *v14, *v20;
    struct s_14144c910_1 *v9;

    v1 = (struct s_14144c910_32 *)a2->f0x18_64;
    if ((uint64_t)v1 + a1->f0x10_64 == a2->f0x20_64) {
        v2 = 1;
    } else {
        sub_141395ef0((void *)a1 + 136, a2);
        a2->f0x10_64 = a1->f0x58_64;
        a2->f0x8_64 = (uint64_t)a1 + 72;
        *(ptr_u *)(a1->f0x58_64 + 8) = a2;
        a1->f0x58_64 = (uint64_t)a2;
        v1->f0x10_64 = v1->f0x10_64 - 1;
        v3 = a2->f0x3c_32;
        v4 = a2->f0x18_64 + a1->f0x10_64 == a2->f0x20_64 ? a1->f0x10_64 : 0;
        if (v3 == 0) {
            v5 = 0;
        } else {
            v5 = a1->f0xa0_64 - v3;
        }
        v6 = a2->f0x28_64 + v3 + v5 + v4;
        sub_141396e40((void *)a1 + 152, a2);
        a1->f0x90_64 = a1->f0x90_64 - v6;
        v7 = a2->f0x20_64;
        v8 = (void *)a1->f0x0_64;
        v2 = (uint8_t)VCALL(v8, 5)(v8, v7 - a2->f0x3c_32 - (a2->f0x18_64 + a1->f0x10_64 == v7 ? a1->f0x10_64 : 0), v6, (uint64_t)1 << (a2->f0x38_8 & 0x3f)) /* likely */;
    }
    if (v1->f0x10_64 != 1) {
        return v2;
    }
    v9 = (struct s_14144c910_1 *)a1->f0x88_64;
    v10 = a1->f0x10_64 + (uint64_t)v1;
    if (v9 != NULL) {
        v11 = v10;
        while (v9->f0x20_64 != v10) {
            v9 = *(ptr_u *)((void *)v9 + (v11 >> 63 << 3) + 8);
            if (v9 == NULL) break;
            v11 = v11 << 1;
        }
    }
    if (v9->f0x30_64 != 0) {
        return v2;
    }
    sub_141395ef0((void *)a1 + 136, v9);
    v9->f0x10_64 = a1->f0x58_64;
    v9->f0x8_64 = (uint64_t)a1 + 72;
    *(ptr_u *)(a1->f0x58_64 + 8) = v9;
    a1->f0x58_64 = (uint64_t)v9;
    if (a1->f0x18_64 != 0) {
        v12 = (void *)v1 + 80;
        v13 = 0;
        do {
            v14 = v12 - 8;
            v13 = v13 + 1;
            *(uint64_u *)(*(uint64_u *)v14 + 16) = *(uint64_u *)v12;
            *(uint64_u *)(*(uint64_u *)v12 + 8) = *(uint64_u *)v14;
            v12 = v12 + 64;
        } while (v13 < a1->f0x18_64);
    }
    *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
    *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
    v15 = v9->f0x3c_32;
    v16 = v9->f0x18_64 + a1->f0x10_64 == v9->f0x20_64 ? a1->f0x10_64 : 0;
    if (v15 == 0) {
        v17 = 0;
    } else {
        v17 = a1->f0xa0_64 - v15;
    }
    v18 = v9->f0x28_64 + v15 + v17 + v16;
    sub_141396e40((void *)a1 + 152, v9);
    a1->f0x90_64 = a1->f0x90_64 - v18;
    v19 = v9->f0x20_64;
    v20 = (void *)a1->f0x0_64;
    v21 = VCALL(v20, 5)(v20, v19 - v9->f0x3c_32 - (v9->f0x18_64 + a1->f0x10_64 == v19 ? a1->f0x10_64 : 0), v18, (uint64_t)1 << (v9->f0x38_8 & 0x3f)) /* likely */;
    return v21;
}
