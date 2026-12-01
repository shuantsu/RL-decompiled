/* sub_140fdd250 @ 0x140fdd250
 * 562 bytes, 46 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdd26a sub_140fdd510
 *   0x140fdd2fe void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd313 sub_14100bb40
 *   0x140fdd325 (indirect)
 *   0x140fdd32f void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd365 void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd39c void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd3ea void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd41d void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd43a void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd46a void AK::MemoryMgr::Free(int, void*)
 * structure: 24 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518890 g_142518890 read|write 8
 *   0x142518898 g_142518898 write 4
 *   0x14251889c g_14251889c write 4
 * interface:
 *   signature: void sub_140fdd250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdd250_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fdd250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd250_0) == 60, "");

struct s_140fdd250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdd250_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fdd250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd250_32) == 24, "");

struct s_140fdd250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd250_33) == 101, "");

// 0x140fdd250 sub_140fdd250 (562 bytes)
// likely: that there is no result (heuristic)
void sub_140fdd250(struct s_140fdd250_0 *a1)
{
    uint32_t v1, v9, v10, v11, v14;
    uint64_t v2, v3, v7, v12, v15, v16, v17, v18;
    struct s_140fdd250_32 *v4, *v5, *v6;
    struct s_140fdd250_33 *v8;
    void *v13, *v19;

    sub_140fdd510(a1, 0);
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = 0xfffffffe % (uint64_t)v1;
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x28_64 + v3);
        if (v4 != NULL) {
            v5 = NULL;
            while (v4->f0x8_64 != -2) {
                v6 = (struct s_140fdd250_32 *)v4->f0x0_64;
                if (v6 == NULL) {
                    v5 = v4;
                    v4 = v6;
                    break;
                }
                v5 = v4;
                v4 = v6;
            }
            if (v4 != NULL) {
                v7 = v4->f0x0_64;
                v8 = (struct s_140fdd250_33 *)v4->f0x10_64;
                if (v7 == 0) {
                    do {
                        v9 = v2 + 1;
                        v2 = v9;
                    } while (v9 < v1 && *(uint64_u *)(a1->f0x28_64 + ((uint64_t)v9 << 3)) == 0);
                }
                if (v5 == NULL) {
                    *(uint64_u *)(a1->f0x28_64 + v3) = v7;
                } else {
                    v5->f0x0_64 = v7;
                }
                AK__MemoryMgr__Free(0) /* likely */;
                a1->f0x38_32 = a1->f0x38_32 - 1;
                v10 = v8->f0x60_32;
                v8->f0x60_32 = v10 - 1;
                v8->f0x64_8 = 0;
                if (v10 == 1) {
                    sub_14100bb40(v8);
                }
                if (v8->f0x60_32 == 0) {
                    VCALL(v8, 0)(v8, 0) /* likely */;
                    AK__MemoryMgr__Free(4) /* likely */;
                }
            }
        }
    }
    if (a1->f0x30_32 != 0) {
        v11 = 0;
        do {
            v12 = (uint64_t)v11 << 3;
            v13 = *(ptr_u *)(v12 + a1->f0x28_64);
            if (v13 == NULL) goto continue_b22;
            do {
                v13 = *(ptr_u *)v13;
                AK__MemoryMgr__Free(0) /* likely */;
            } while (v13 != NULL);
        continue_b22:
            v14 = v11 + 1;
            *(uint64_u *)(v12 + a1->f0x28_64) = 0;
            v11 = v14;
        } while (v11 < a1->f0x30_32);
    }
    a1->f0x38_32 = 0;
    if (a1->f0x28_64 != 0) {
        a1->f0x30_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x28_64 = 0;
        a1->f0x34_32 = 0;
    }
    for (;;) {
        v15 = a1->f0x0_64;
        if (v15 == 0) break;
        a1->f0x0_64 = *(uint64_u *)v15;
        if (v15 == a1->f0x8_64) {
            a1->f0x8_64 = 0;
        }
        v16 = a1->f0x18_64;
        if (v15 < v16 || v15 >= ((uint64_t)a1->f0x20_32 << 4) + v16) {
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x24_32 = a1->f0x24_32 - 1;
        } else {
            *(uint64_u *)v15 = a1->f0x10_64;
            a1->f0x24_32 = a1->f0x24_32 - 1;
            a1->f0x10_64 = v15;
        }
    }
    v17 = a1->f0x10_64;
    while (v17 != 0) {
        v18 = a1->f0x18_64;
        v19 = *(ptr_u *)v17;
        if (v17 >= v18) {
            if (v17 < ((uint64_t)a1->f0x20_32 << 4) + v18) goto continue_b38;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    continue_b38:
        v17 = (uint64_t)v19;
    }
    if (a1->f0x18_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x20_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    if (*(uint64_u *)&g_142518890 != 0) {
        *(uint32_u *)&g_142518898 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518890 = 0;
        *(uint32_u *)&g_14251889c = 0;
    }
    return;
}
