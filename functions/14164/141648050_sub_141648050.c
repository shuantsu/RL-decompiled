/* sub_141648050 @ 0x141648050
 * 355 bytes, 22 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648105 (indirect)
 *   0x14164811a (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141648050(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141648050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648050_0) == 32, "");

struct s_141648050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141648050_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_141648050_32 * */
    uint8_t _pad_0x40[45];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[34];
    uint64_t f0x90_64; /* struct s_141648050_32 * */
    uint64_t f0x98_64; /* struct s_141648050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648050_32) == 160, "");

struct s_141648050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141648050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648050_33) == 24, "");

struct s_141648050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17192];
    uint64_t f0x4328_64; /* struct s_141648050_32 * */
    uint8_t _pad_0x4330[16];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648050_34) == 17220, "");

// 0x141648050 sub_141648050 (355 bytes)
// likely: that there is no result (heuristic)
void sub_141648050(struct s_141648050_0 *a1)
{
    struct s_141648050_32 *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v12, *v13, *v15;
    uint64_t v7, v10, v14;
    void *v9, *v11;

    v1 = (struct s_141648050_32 *)a1->f0x18_64;
    v2 = (struct s_141648050_32 *)v1->f0x98_64;
    v3 = (struct s_141648050_32 *)v1->f0x90_64;
    while (v2 != NULL) {
        v4 = v2;
        while (v4 != v1) {
            v4 = (struct s_141648050_32 *)v4->f0x38_64;
            if (v4 == NULL) {
                v5 = (struct s_141648050_32 *)v2->f0x90_64;
                v2->f0x90_64 = (uint64_t)v3;
                v6 = v2;
                goto L_b8;
            }
        }
        v2 = (struct s_141648050_32 *)v2->f0x98_64;
    }
    if (v3 == NULL) {
        v5 = v1;
        v6 = v2;
        v2 = NULL;
        goto L_b11;
    }
    v7 = *(uint64_u *)(v1->f0x20_64 + 16) + 0x4328;
    v5 = *(ptr_u *)v7;
    *(ptr_u *)v7 = v3;
    v6 = v2;
    v2 = NULL;
L_b8:
    if (v3 != NULL) {
        v3->f0x98_64 = (uint64_t)v2;
    }
L_b11:
    v1->f0x90_64 = 0;
    v5->f0x98_64 = 0;
    v8 = *(ptr_u *)(a1->f0x18_64 + 56);
    if (v8 != NULL) {
        v9 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
        v10 = VCALL(v9, 1)(v9, v6, v3, v2) /* likely */;
        if (v10 == 0) {
            v11 = NULL;
        } else {
            v11 = (void *)(v10 - 56);
        }
        v12 = (struct s_141648050_32 *)VCALL(v11, 25)(v11, v1) /* likely */;
        if (v12 != NULL) {
            v13 = (struct s_141648050_32 *)v12->f0x90_64;
            v1->f0x90_64 = (uint64_t)v13;
            if (v13 != NULL) {
                v13->f0x98_64 = (uint64_t)v1;
            }
            v12->f0x90_64 = (uint64_t)v5;
            v5->f0x98_64 = (uint64_t)v12;
            v14 = *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16) + 0x4340;
            *(uint32_u *)v14 = *(uint32_u *)v14 | 0x80000;
            return;
        }
    }
    v15 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16) + 0x4328);
    if (v15 != NULL) {
        v1->f0x90_64 = (uint64_t)v15;
        v15->f0x98_64 = (uint64_t)v1;
    }
    *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16) + 0x4328) = v5;
    v14 = *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16) + 0x4340;
    *(uint32_u *)v14 = *(uint32_u *)v14 | 0x80000;
    return;
}
