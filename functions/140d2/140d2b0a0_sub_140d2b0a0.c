/* sub_140d2b0a0 @ 0x140d2b0a0
 * 356 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2b107 SteamInternal_ContextInit (import)
 *   0x140d2b123 SteamInternal_ContextInit (import)
 *   0x140d2b133 (indirect)
 *   0x140d2b148 SteamInternal_ContextInit (import)
 *   0x140d2b15f (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422d1ad8 g_1422d1ad8 read 4
 *   0x142382370 g_142382370 arg
 * interface:
 *   signature: i32@rax sub_140d2b0a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d2b0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[56];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b0a0_0) == 428, "");

struct s_140d2b0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b0a0_32) == 104, "");

struct s_140d2b0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b0a0_33) == 104, "");

struct s_140d2b0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b0a0_34) == 104, "");

// 0x140d2b0a0 sub_140d2b0a0 (356 bytes)
// likely: the result (heuristic)
int32_t sub_140d2b0a0(struct s_140d2b0a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v13;
    void *v2, *v5, *v6, *v11, *v15;
    uint32_t v4, v10, v14;
    int32_t v7, v8, v12;

    v1 = (int32_t)a2;
    if (a2 > 3) {
        return 0;
    }
    if (*(uint32_u *)&g_1422d1ad8 != 0) {
        v2 = (void *)a1 + (v1 << 2);
        if (*(uint32_u *)(v2 + 80) != 0) {
            return *(uint32_u *)(v2 + 64);
        }
    }
    v3 = *(uint64_u *)((void *)a1 + (v1 << 4));
    if (*(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96) == 0) {
        v4 = 0;
    } else {
        if (v3 == 0) {
            v5 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
            v3 = VCALL(v5, 24)(v5, a2) /* likely */;
            if (v3 == 0) {
                v4 = 0;
                goto L_b13;
            }
        }
        v6 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        v7 = (uint32_t)VCALL(v6, 30)(v6, v3) /* likely */;
        v8 = a1->f0x1a8_32;
        if (v8 != 0) {
            v9 = a1->f0x1a0_64;
            v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 408 : 0) | v9) + ((((int64_t)v8 - 1) & v7) << 2));
            v11 = (void *)a1->f0x160_64;
            v12 = v10;
            while (v12 != -1) {
                v13 = ((int64_t)v12 << 4) + (uint64_t)v11;
                if (*(uint32_u *)v13 != (uint32_t)v7) goto continue_140d2b1ae;
                if (v13 == 0) break;
                v4 = *(uint32_u *)(v13 + 4);
                goto L_b13;
            continue_140d2b1ae:
                v14 = *(uint32_u *)(v13 + 8);
                v12 = v14;
            }
        }
        v4 = 4;
    }
L_b13:
    if (*(uint32_u *)&g_1422d1ad8 != 0) {
        v15 = (void *)a1 + (v1 << 2);
        *(uint32_u *)(v15 + 64) = v4;
        *(uint32_u *)(v15 + 80) = 1;
    }
    return v4;
}
