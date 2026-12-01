/* sub_1418028d0 @ 0x1418028d0
 * 587 bytes, 30 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418028f9 sub_141802730
 *   0x141802921 sub_1418737d0
 *   0x14180294a sub_1418737a0
 *   0x14180296a sub_1418737a0
 *   0x141802984 sub_141809f60
 *   0x1418029e6 (indirect)
 *   0x1418029f4 TlsFree (import)
 *   0x141802a0a sub_1418069f0
 *   0x141802a1d (indirect)
 *   0x141802a37 (indirect)
 *   0x141802a66 (indirect)
 *   0x141802a95 (indirect)
 *   0x141802ac4 (indirect)
 *   0x141802af0 (indirect)
 * tail calls:
 *   sub_1417eb8f0
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418028d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418028d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64; /* struct s_1418028d0_32 * */
    uint64_t f0xa0_64; /* struct s_1418028d0_32 * */
    uint64_t f0xa8_64; /* struct s_1418028d0_33 * */
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418028d0_0) == 272, "");

struct s_1418028d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1418028d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418028d0_32) == 40, "");

struct s_1418028d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1418028d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418028d0_33) == 32, "");

struct s_1418028d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418028d0_34) == 128, "");

// 0x1418028d0 sub_1418028d0 (587 bytes)
// likely: that there is no result (heuristic)
void sub_1418028d0(struct s_1418028d0_0 *a1)
{
    void *v1, *v7, *v8, *v10, *v11, *v13, *v15, *v17, *v19, *v21, *v23;
    struct s_1418028d0_32 *v2, *v4, *v5;
    struct s_1418028d0_33 *v3, *v12;
    uint32_t v6;
    bool v9;
    uint64_t v14, v16, v18, v20, v22;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (void *)a1 + 136;
    v2 = (struct s_1418028d0_32 *)sub_141802730(v1);
    while (v2 != NULL) {
        v3 = (struct s_1418028d0_33 *)a1->f0xa8_64;
        if (v2->f0x20_64 != 0) {
            sub_1418737d0(v2);
        }
        v2->f0x0_64 = v3->f0x18_64;
        v3->f0x18_64 = (uint64_t)v2;
        v4 = (struct s_1418028d0_32 *)a1->f0x98_64;
        if (a1->f0xa0_64 == (uint64_t)v4) break;
        a1->f0xa0_64 = (uint64_t)v4;
        if (v4->f0x20_64 == 0) {
            sub_1418737a0(v4);
        }
        a1->f0x98_64 = *(uint64_u *)(v4->f0x20_64 + 120);
        v5 = (struct s_1418028d0_32 *)a1->f0xa0_64;
        if (v5->f0x20_64 == 0) {
            sub_1418737a0(v5);
        }
        *(uint64_u *)(v5->f0x20_64 + 120) = 0;
        v2 = (struct s_1418028d0_32 *)a1->f0xa0_64;
    }
    sub_141809f60(v1);
    do {
        v6 = a1->f0x8_32;
        a1->f0x8_32 = v6 == -1 ? 0 : v6;
    } while (v6 != -1);
    v7 = (void *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    v8 = (void *)(v7 == NULL ? 0 : (uint64_t)v7 - 8);
    while (v8 != NULL) {
        v9 = v8 == NULL;
        v10 = *(ptr_u *)(v9 ? 0 : (uint64_t)v8 + 8);
        v11 = (void *)(v10 == NULL ? 0 : (uint64_t)v10 - 8);
        if (!v9) {
            VCALL(v8, 0)(v8, 1) /* likely */;
        }
        v8 = v11;
    }
    TlsFree(a1->f0x20_32) /* likely */;
    v12 = (struct s_1418028d0_33 *)a1->f0xa8_64;
    if (v12 != NULL) {
        sub_1418069f0(v12);
        v13 = *(ptr_u *)&g_1425578d0;
        VCALL(v13, 5)(v13, v12) /* likely */;
    }
    v14 = a1->f0xf8_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1425578d0;
        VCALL(v15, 5)(v15, v14) /* likely */;
    }
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    v16 = a1->f0xe0_64;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1425578d0;
        VCALL(v17, 5)(v17, v16) /* likely */;
    }
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0;
    v18 = a1->f0xc8_64;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1425578d0;
        VCALL(v19, 5)(v19, v18) /* likely */;
    }
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    v20 = a1->f0xb0_64;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1425578d0;
        VCALL(v21, 5)(v21, v20) /* likely */;
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    v22 = a1->f0x68_64;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1425578d0;
        VCALL(v23, 5)(v23, v22) /* likely */;
    }
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    sub_1417eb8f0((void *)a1 + 40, __noarg, __noarg, __noarg) /* likely */; return;
}
