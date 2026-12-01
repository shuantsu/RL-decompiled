/* sub_1413a5090 @ 0x1413a5090
 * 493 bytes, 29 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a50b3 EnterCriticalSection (import)
 *   0x1413a50bf (indirect)
 *   0x1413a50f4 LeaveCriticalSection (import)
 *   0x1413a50fe sub_141445880
 *   0x1413a5157 (indirect)
 *   0x1413a5166 (indirect)
 *   0x1413a51ae (indirect)
 *   0x1413a51c0 (indirect)
 *   0x1413a51e1 EnterCriticalSection (import)
 *   0x1413a51f0 sub_14135f680
 *   0x1413a51fe sub_14135f700
 *   0x1413a5239 sub_1413a4540
 *   0x1413a5245 LeaveCriticalSection (import)
 *   0x1413a5263 LeaveCriticalSection (import)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413a5090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139f2a0_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1413a5090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1413a5090_35 * */
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5090_0) == 184, "");

struct s_1413a5090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1413a5090_33 * */
    uint64_t f0x30_64; /* struct s_1413a5090_1 * */
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1413a5090_32 * */
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5090_1) == 184, "");

struct s_1413a5090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1413a5090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5090_32) == 120, "");

struct s_1413a5090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5090_33) == 56, "");

struct s_1413a5090_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* struct s_1413a5090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5090_34) == 160, "");

struct s_1413a5090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1413a5090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5090_35) == 96, "");

// 0x1413a5090 sub_1413a5090 (493 bytes)
// likely: the result (heuristic)
int8_t sub_1413a5090(struct s_1413a5090_0 *a1, struct s_1413a5090_1 *a2)
{
    uint64_t v1, v3, v11;
    uint8_t v2;
    struct s_1413a5090_34 *v4, *v5, *v6, *v8, *v10;
    void *v7, *v9;
    struct s_1413a5090_35 *v12, *v14;
    struct s_1413a5090_32 *v13;

    v1 = a1->f0x50_64 + 136;
    EnterCriticalSection(v1) /* likely */;
    if ((uint32_t)VCALL(a2, 3)(a2) /* likely */ != 6) {
        v2 = 1;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    if (a2->f0x50_64 == a1->f0x50_64) {
        v2 = 1;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    if (a2->f0xb0_64 != a1->f0xb0_64) {
        v2 = 0;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    LeaveCriticalSection(v1) /* likely */;
    sub_141445880(a2->f0x50_64);
    *(uint64_u *)(a2->f0x28_64 + 48) = a2->f0x30_64;
    *(uint64_u *)(a2->f0x30_64 + 40) = a2->f0x28_64;
    a2->f0x28_64 = 0xffffffffffffffff;
    a2->f0x30_64 = 0xffffffffffffffff;
    if (((uint8_t)a2->f0x44_32 & 8) != 0) {
        v3 = a2->f0x50_64 + 112;
        v4 = *(ptr_u *)v3;
        if ((void *)a2 != v4) {
            v5 = (struct s_1413a5090_34 *)v4->f0x98_64;
            if ((void *)a2 != v5) {
                for (;;) {
                    v6 = (struct s_1413a5090_34 *)v5->f0x98_64;
                    if ((void *)a2 != v6) {
                        v5 = v6;
                    } else {
                        v4 = v5;
                        break;
                    }
                }
            }
            v7 = (void *)a2->f0x98_64;
            if (v7 != NULL) {
                VCALL(v7, 1)(v7) /* likely */;
            }
            v8 = (struct s_1413a5090_34 *)v4->f0x98_64;
            if (v8 != NULL) {
                VCALL(v8, 2)(v8) /* likely */;
            }
            v4->f0x98_64 = a2->f0x98_64;
        } else {
            v9 = (void *)a2->f0x98_64;
            if (v9 != NULL) {
                VCALL(v9, 1)(v9) /* likely */;
            }
            v10 = *(ptr_u *)v3;
            if (v10 != NULL) {
                VCALL(v10, 2)(v10) /* likely */;
            }
            *(uint64_u *)v3 = a2->f0x98_64;
        }
    }
    v11 = a1->f0x50_64 + 136;
    EnterCriticalSection(v11) /* likely */;
    v12 = (struct s_1413a5090_35 *)a1->f0x50_64;
    if (v12 != NULL) {
        sub_14135f680(v12);
    }
    v13 = (struct s_1413a5090_32 *)a2->f0x50_64;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    a2->f0x50_64 = a1->f0x50_64;
    v14 = (struct s_1413a5090_35 *)a1->f0x50_64;
    a2->f0x28_64 = v14->f0x58_64;
    a2->f0x30_64 = (uint64_t)v14 + 48;
    *(ptr_u *)(v14->f0x58_64 + 48) = a2;
    v14->f0x58_64 = (uint64_t)a2;
    if (((uint8_t)a2->f0x44_32 & 8) != 0) {
        a2->f0x44_32 = a2->f0x44_32 & 0xfffffff7;
        sub_1413a4540(a2);
    }
    LeaveCriticalSection(v11) /* likely */;
    return 1;
}
