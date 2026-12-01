/* sub_140ff76c0 @ 0x140ff76c0
 * 372 bytes, 20 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff76ee EnterCriticalSection (import)
 *   0x140ff7786 sub_140ff7060
 *   0x140ff77e5 QueryPerformanceCounter (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_140ff76c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff6c60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ff76c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff76c0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff76c0_0) == 80, "");

struct s_140ff76c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff76c0_32) == 16, "");

struct s_140ff76c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff76c0_33) == 28, "");

struct s_140ff76c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff76c0_34) == 140, "");

// 0x140ff76c0 sub_140ff76c0 (372 bytes)
// likely: that there is no result (heuristic)
void sub_140ff76c0(struct s_140ff76c0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    struct s_140ff76c0_32 *v2, *v6;
    uint32_t v3, v8, v9;
    uint64_t v4, v10;
    bool v5;
    struct s_140ff76c0_33 *v7;
    uint128_t v11;
    uint8_t local_28[16];

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_140ff76c0_32 *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    *(uint32_u *)local_28 = a2;
    *(ptr_u *)&local_28[8] = a4;
    v4 = (uint64_t)v3 * 48 + (uint64_t)v2;
    v5 = (uint64_t)v2 == v4;
    if (v5) {
        v6 = v2;
    } else {
        v6 = v2;
        while (v6->f0x0_32 != a2 || v6->f0x8_64 != (uint64_t)a4) {
            v6 = (void *)v6 + 48;
            if ((uint64_t)v6 == v4) break;
        }
    }
    v7 = (struct s_140ff76c0_33 *)((uint64_t)v6 == v4 ? 0 : (uint64_t)v6 + 16);
    if (v7 == NULL) {
        if (!v5) {
            while (v2->f0x0_32 != a2 || v2->f0x8_64 != (uint64_t)a4) {
                v2 = (void *)v2 + 48;
                if ((uint64_t)v2 == v4) break;
            }
        }
        v7 = (struct s_140ff76c0_33 *)((uint64_t)v2 == v4 ? 0 : (uint64_t)v2 + 16);
        if (v7 == NULL) {
            v8 = a1->f0xc_32;
            if (v3 >= v8) {
                if ((uint8_t)sub_140ff7060(a1, v8 == 0 ? 1 : (v8 >> 1) + v8) == 0) goto L_b15;
            }
            if (v3 >= a1->f0xc_32) {
                LeaveCriticalSection(v1) /* likely */; return;
            }
            v9 = a1->f0x8_32;
            a1->f0x8_32 = v9 + 1;
            v10 = (uint64_t)v9 * 48 + a1->f0x0_64;
            if (v10 != 0) {
                v11 = *(uint128_u *)local_28;
                *(uint32_u *)(v10 + 24) = 0xffffffff;
                *(uint32_u *)(v10 + 28) = 0x3f800000;
                *(uint32_u *)(v10 + 32) = 0xffffffff;
                *(uint32_u *)(v10 + 36) = 1;
                *(uint128_u *)v10 = v11;
                v7 = (struct s_140ff76c0_33 *)(v10 + 16);
            }
        L_b15:
            if (v7 == NULL) {
                LeaveCriticalSection(v1) /* likely */; return;
            }
        }
        if (a1->f0x8_32 != 0) {
            QueryPerformanceCounter((void *)a1 + 72) /* likely */;
        }
    }
    *(uint128_u *)((void *)v7 + 8) = *(uint128_u *)a3;
    v7->f0x0_64 = a1->f0x48_64;
    v7->f0x18_32 = *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136);
    LeaveCriticalSection(v1) /* likely */; return;
}
