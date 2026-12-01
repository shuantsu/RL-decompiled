/* sub_141009500 @ 0x141009500
 * 346 bytes, 31 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410095a2 EnterCriticalSection (import)
 *   0x1410095b9 LeaveCriticalSection (import)
 *   0x1410095ee LeaveCriticalSection (import)
 *   0x14100961a SetEvent (import)
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_141009500(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009500_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141009500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141009500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009500_0) == 40, "");

struct s_141009500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[44];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009500_32) == 340, "");

struct s_141009500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141009500_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_141009500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009500_33) == 32, "");

// 0x141009500 sub_141009500 (346 bytes)
// likely: the result (heuristic)
int32_t sub_141009500(struct s_141009500_0 *a1, uint32_t a2, void *a3)
{
    struct s_141009500_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v14;
    struct s_141009500_33 *v6, *v13;
    uint64_t v8;
    bool v11;

    if (a2 == 0) {
        return 14;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x108_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 272;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x108_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x108_32;
            v1->f0x108_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x150_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x148_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_141009500_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x108_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 272) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x108_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x108_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x108_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 272) /* likely */;
                goto L_b21;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x138_32 >= 1) {
            SetEvent(v1->f0x140_64) /* likely */;
        }
    }
L_b21:
    if (v6 != NULL) {
        v13 = *(ptr_u *)a3;
        v6->f0x18_64 = 0;
        if (v13 != NULL) {
            v13->f0x18_64 = (uint64_t)v6;
        } else {
            a1->f0x20_64 = (uint64_t)v6;
        }
        *(ptr_u *)a3 = v6;
        v14 = 1;
    } else {
        v14 = 15;
    }
    return v14;
}
