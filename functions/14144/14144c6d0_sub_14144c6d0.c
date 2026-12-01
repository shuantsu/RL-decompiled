/* sub_14144c6d0 @ 0x14144c6d0
 * 569 bytes, 21 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144c78f (indirect)
 *   0x14144c7c0 memset (import)
 *   0x14144c865 sub_140cd92e0
 *   0x14144c8e4 sub_141396c50
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144c6d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144c6d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14144c6d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14144c6d0_33 * */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_14144c6d0_34 * */
    uint64_t f0x58_64; /* struct s_14144c6d0_32 * */
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64; /* struct s_14144c6d0_32 * */
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c6d0_0) == 168, "");

struct s_14144c6d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14144c6d0_32 * */
    uint64_t f0x8_64; /* struct s_14144c6d0_35 * */
    uint64_t f0x10_64; /* struct s_14144c6d0_36 * */
    uint64_t f0x18_64; /* struct s_14144c6d0_37 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c6d0_32) == 64, "");

struct s_14144c6d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14144c6d0_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c6d0_33) == 24, "");

struct s_14144c6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144c6d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c6d0_34) == 24, "");

struct s_14144c6d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c6d0_35) == 24, "");

struct s_14144c6d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c6d0_36) == 16, "");

struct s_14144c6d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c6d0_37) == 24, "");

// 0x14144c6d0 sub_14144c6d0 (569 bytes)
// likely: the result (heuristic)
uint64_t sub_14144c6d0(struct s_14144c6d0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v13, *v17;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v21, v22, v24, v25, v27;
    struct s_14144c6d0_33 *v16;
    struct s_14144c6d0_34 *v19;
    struct s_14144c6d0_32 *v20, *v23, *v26;

    v1 = (void *)a1 + 72;
    v2 = a3 < a1->f0x20_64 ? a1->f0x20_64 : a3;
    if (a1->f0x58_64 != (uint64_t)v1) {
        v3 = 0;
    } else {
        v3 = a1->f0x10_64;
    }
    v4 = a1->f0xa0_64;
    v5 = a1->f0x28_64;
    v6 = a1->f0x8_64;
    v7 = v2 < v4 ? v4 : v2;
    v8 = v4 - 1;
    v9 = -v4;
    v10 = v7 > v5 ? v5 : v7;
    v11 = v2 > v5 ? v2 : 0;
    v12 = v10 < v4 ? v4 : 0;
    v13 = (void *)a1->f0x0_64;
    v14 = (v8 + ((v6 - 1 + ((v2 - 1 + ((v11 > v12 ? v11 : 0) + v3 + a2)) & -v2)) / v6 * v6 + v12)) & v9;
    v15 = VCALL(v13, 4)(v13, v14, v10, v12) /* likely */;
    if (v15 == 0) {
        return v15;
    }
    v16 = (struct s_14144c6d0_33 *)((v8 + v15) & v9);
    if (v3 != 0) {
        memset(v16, 0, v3) /* likely */;
        v16->f0x10_64 = 0;
        if (a1->f0x18_64 != 0) {
            v17 = (void *)v16 + 72;
            v18 = 0;
            do {
                *(ptr_u *)(v17 + 16) = v16;
                v19 = v17 - 8;
                v18 = v18 + 1;
                *(uint64_u *)v17 = a1->f0x50_64;
                *(ptr_u *)(v17 + 8) = v1;
                *(ptr_u *)(a1->f0x50_64 + 16) = v19;
                a1->f0x50_64 = (uint64_t)v19;
                v17 = v17 + 64;
            } while (v18 < a1->f0x18_64);
        }
        v16->f0x0_64 = a1->f0x38_64;
        v16->f0x8_64 = (uint64_t)&a1->f0x38_64;
        *(ptr_u *)(a1->f0x38_64 + 8) = v16;
        a1->f0x38_64 = (uint64_t)v16;
    }
    v20 = (struct s_14144c6d0_32 *)a1->f0x58_64;
    v21 = v3 + (uint64_t)v16;
    *(uint64_u *)(v20->f0x8_64 + 16) = v20->f0x10_64;
    *(uint64_u *)(v20->f0x10_64 + 8) = v20->f0x8_64;
    v22 = v20->f0x18_64 + 16;
    *(uint64_u *)v22 = *(uint64_u *)v22 + 1;
    v20->f0x20_64 = v21;
    v20->f0x28_64 = ((v15 + v14) & v9) - v21;
    v20->f0x30_64 = 0;
    v20->f0x38_32 = (uint8_t)sub_140cd92e0(v10);
    v20->f0x3c_32 = (uint32_t)(uint64_t)v16 - (uint32_t)v15;
    v20->f0x10_64 = 0;
    v20->f0x8_64 = 0;
    v20->f0x0_64 = 0;
    v23 = (struct s_14144c6d0_32 *)a1->f0x88_64;
    if (v23 != NULL) {
        v24 = v21;
        while (v23->f0x20_64 != v21) {
            v25 = (uint64_t)v23 + (v24 >> 63 << 3) + 8;
            v26 = *(ptr_u *)v25;
            if (v26 == NULL) {
                *(ptr_u *)v25 = v20;
                v20->f0x0_64 = (uint64_t)v23;
                break;
            }
            v24 = v24 << 1;
            v23 = v26;
        }
    } else {
        a1->f0x88_64 = (uint64_t)v20;
        v20->f0x0_64 = (uint64_t)&a1->f0x88_64;
    }
    v27 = sub_141396c50((void *)a1 + 152, v20);
    a1->f0x90_64 = a1->f0x90_64 + v14;
    return (v27 & 0xffffffffffffff00) | 1;
}
