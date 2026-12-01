/* sub_140d2aef0 @ 0x140d2aef0
 * 371 bytes, 19 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2af04 SteamInternal_ContextInit (import)
 *   0x140d2af2c sub_140d34430
 *   0x140d2af6a SteamInternal_ContextInit (import)
 *   0x140d2af7a (indirect)
 *   0x140d2b005 sub_1402d7bd0
 *   0x140d2b026 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142382370 g_142382370 arg
 *   0x14250e438 g_14250e438 read 8
 * interface:
 *   signature: void sub_140d2aef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d2aef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2aef0_0) == 348, "");

struct s_140d2aef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2aef0_1) == 16, "");

struct s_140d2aef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2aef0_32) == 104, "");

struct s_140d2aef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2aef0_33) == 104, "");

// 0x140d2aef0 sub_140d2aef0 (371 bytes)
// likely: that there is no result (heuristic)
void sub_140d2aef0(struct s_140d2aef0_0 *a1, struct s_140d2aef0_1 *a2)
{
    void *v1, *v5, *v10, *v12;
    uint64_t v2, v3, v4, v8, v14, v18, v19;
    int32_t v6, v7, v11, v15, v16, v17;
    uint32_t v9, v13;

    if (*(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96) == 0) {
        return;
    }
    sub_140d34430(a1);
    v1 = (void *)a1 + 128;
    v2 = 4;
    do {
        v3 = *(uint64_u *)v1;
        if (v3 == 0) goto continue_b16;
        v4 = *(uint64_u *)&g_14250e438;
        v5 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        v6 = (uint32_t)VCALL(v5, 30)(v5, v3) /* likely */;
        v7 = a1->f0x158_32;
        if (v7 != 0) {
            v8 = a1->f0x150_64;
            v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 328 : 0) | v8) + ((((int64_t)v7 - 1) & v6) << 2));
            if (v9 != -1) {
                v10 = (void *)a1->f0x110_64;
                v11 = v9;
                for (;;) {
                    v12 = v10 + (int64_t)v11 * 20;
                    if (*(uint32_u *)v12 == (uint32_t)v6) break;
                    v13 = *(uint32_u *)(v12 + 12);
                    if (v13 == -1) goto L_b11;
                    v11 = v13;
                }
                v14 = v12 == NULL ? 0 : (uint64_t)v12 + 4;
                if (v14 != 0) {
                    v4 = *(uint64_u *)v14;
                }
            }
        }
    L_b11:
        v15 = a2->f0x8_32;
        v16 = a2->f0xc_32;
        v17 = v15 + 1;
        a2->f0x8_32 = v17;
        if (v17 > v16) {
            v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 8);
            a2->f0xc_32 = v18;
            v19 = a2->f0x0_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v15 << 3)) = v4;
    continue_b16:
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
