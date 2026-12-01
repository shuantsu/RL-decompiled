/* sub_14081dd60 @ 0x14081dd60
 * 274 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081dd89 sub_1402d7bd0
 *   0x14081dda9 sub_140324c10
 *   0x14081ddc6 sub_1406a4450
 *   0x14081de53 sub_1404f29c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14081dd60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081dd60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[16];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081dd60_1) == 401, "");

struct s_14081dd60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081dd60_0) == 16, "");

// 0x14081dd60 sub_14081dd60 (274 bytes)
// likely: the result (heuristic)
int32_t sub_14081dd60(struct s_14081dd60_0 *a1, struct s_14081dd60_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6, *v7, *v10;
    uint32_t v8, v9;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 408);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 408), 8) /* likely */;
        }
    }
    v6 = (void *)((int64_t)v1 * 408 + a1->f0x0_64);
    sub_1406a4450(v6, a2);
    v7 = v6 + 360;
    v8 = *(uint32_u *)v7;
    v9 = ((v8 ^ a2->f0x168_32) & 1) ^ v8;
    *(uint32_u *)v7 = v9;
    *(uint32_u *)v7 = ((v9 ^ a2->f0x168_32) & 2) ^ v9;
    *(uint32_u *)(v6 + 364) = a2->f0x16c_32;
    *(uint32_u *)(v6 + 368) = a2->f0x170_32;
    *(uint32_u *)(v6 + 372) = a2->f0x174_32;
    *(uint32_u *)(v6 + 376) = a2->f0x178_32;
    *(uint32_u *)(v6 + 380) = a2->f0x17c_32;
    v10 = v6 + 384;
    *(uint64_u *)v10 = 0;
    *(uint64_u *)(v6 + 392) = 0;
    sub_1404f29c0(v10, (void *)a2 + 384);
    *(uint8_t *)(v6 + 400) = a2->f0x190_8;
    return v1;
}
