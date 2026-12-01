/* sub_1416da270 @ 0x1416da270
 * 430 bytes, 25 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416da2ea sub_1416ef400
 *   0x1416da388 sub_1416d9b90
 *   0x1416da3ec sub_1416da0a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416da270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d9ff0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416da270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da270_1 * */
    uint64_t f0x8_64; /* struct s_1416da270_1 * */
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[116];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* struct s_1416da270_0 * */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[1424];
    uint64_t f0x678_64; /* pointer */
    uint8_t _pad_0x680[264];
    uint32_t f0x788_32;
    uint8_t _pad_0x78c[12];
    uint32_t f0x798_32;
    uint8_t _pad_0x79c[1801];
    uint8_t f0xea5_8;
    uint8_t _pad_0xea6[466];
    uint64_t f0x1078_64; /* struct s_1416da270_32 * */
    uint8_t _pad_0x1080[1432];
    uint32_t f0x1618_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da270_1) == 5660, "");

struct s_1416da270_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416da270_1 * */
    uint64_t f0x10_64; /* struct s_1416da270_1 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[328];
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da270_0) == 377, "");

struct s_1416da270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1416da270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da270_32) == 88, "");

struct s_1416da270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1928];
    uint32_t f0x788_32;
    uint8_t _pad_0x78c[12];
    uint32_t f0x798_32;
    uint8_t _pad_0x79c[1801];
    uint8_t f0xea5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da270_33) == 3750, "");

// 0x1416da270 sub_1416da270 (430 bytes)
// likely: the result (heuristic)
int32_t sub_1416da270(struct s_1416da270_0 *a1, struct s_1416da270_1 *a2)
{
    void *v1, *v2;
    struct s_1416da270_32 *v3;
    struct s_1416da270_1 *v4;

    if (a1 == NULL || a1->f0x0_32 != 0xbab1e) {
        return 1;
    }
    if (a2 == NULL || a2->f0x1618_32 != 0xc0dedbad) {
        return 2;
    }
    if (a2->f0xd0_64 != 0) {
        return 7;
    }
    if (a1->f0x178_8 != 0) {
        return 8;
    }
    sub_1416ef400((void *)a2 + 4600, 0);
    v1 = (void *)a2->f0x678_64;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    if (a2->f0x48_32 != 0) {
        a2->f0x48_32 = 0;
    }
    if (a2->f0xc0_64 == 0 || a2->f0xc8_32 == 0) {
        a2->f0xc8_32 = 1;
        a2->f0xc0_64 = (uint64_t)a1 + 128;
    }
    v2 = (void *)a2->f0xe0_64;
    if (v2 == NULL || (*(uint8_t *)v2 & 0x20) == 0) {
        v3 = (void *)a1 + 240;
    } else {
        v3 = v2 + 32;
    }
    a2->f0x1078_64 = (uint64_t)v3;
    a2->f0x0_64 = 0;
    if (a1->f0x8_64 == 0) {
        a2->f0x8_64 = 0;
        a1->f0x8_64 = (uint64_t)a2;
    } else {
        v4 = (struct s_1416da270_1 *)a1->f0x10_64;
        v4->f0x0_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)v4;
    }
    a1->f0x10_64 = (uint64_t)a2;
    a2->f0xd0_64 = (uint64_t)a1;
    sub_1416d9b90(a2, 0, 7);
    a1->f0x18_32 = a1->f0x18_32 + 1;
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    a1->f0x168_64 = 0;
    a1->f0x170_64 = 0;
    *(uint32_u *)(*(uint64_u *)(a2->f0x1078_64 + 80) + 1928) = a2->f0x788_32;
    *(uint32_u *)(*(uint64_u *)(a2->f0x1078_64 + 80) + 1944) = a2->f0x798_32;
    *(uint8_t *)(*(uint64_u *)(a2->f0x1078_64 + 80) + 3749) = a2->f0xea5_8;
    sub_1416da0a0(a1);
    return 0;
}
