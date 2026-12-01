/* class_141f17088::vf23 @ 0x140f9ea80
 * name: class_141f17088::vf23 (vtable); C name class_141f17088__vf23
 * 475 bytes, 35 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9eb29 EnterCriticalSection (import)
 *   0x140f9eb40 LeaveCriticalSection (import)
 *   0x140f9eb7e LeaveCriticalSection (import)
 *   0x140f9ebb1 SetEvent (import)
 *   0x140f9ebbe sub_140fa1b30
 *   0x140f9ebdf sub_140fdc050
 *   0x140f9ec14 sub_140fb3ee0
 *   0x140f9ec33 (indirect)
 *   0x140f9ec3b sub_140fa1ef0
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238f150 g_14238f150 read 8
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f17088 (slot 23, overrides _purecall) [likely]
 * vtable slots:
 *   slot 23 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax class_141f17088__vf23(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9ea80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ea80_32) == 252, "");

struct s_140f9ea80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9ea80_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ea80_33) == 24, "");

struct s_140fb3ee0_3; /* likely: accessed elsewhere (types.h) */

// 0x140f9ea80 class_141f17088__vf23 (475 bytes)
// likely: the result (heuristic)
int32_t class_141f17088__vf23(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_140f9ea80_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v16, v17;
    struct s_140f9ea80_33 *v6;
    uint64_t v8, v13, v15;
    bool v11;
    struct s_140fb3ee0_3 *v14;
    uint64_t local_38;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0xb0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 184;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0xb0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0xb0_32;
            v1->f0xb0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0xf8_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0xf0_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_140f9ea80_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0xb0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 184) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0xb0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0xb0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0xb0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 184) /* likely */;
                goto L_b20;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0xe0_32 >= 1) {
            SetEvent(v1->f0xe8_64) /* likely */;
        }
    }
L_b20:
    if (v6 != NULL || a2 == 0) {
        sub_140fa1b30(local_28);
        v13 = *(uint64_u *)&g_pRegistryMgr;
        local_38 = *(uint64_u *)&g_14238f150;
        v14 = (struct s_140fb3ee0_3 *)sub_140fdc050(v13, a3);
        if (v14 != NULL || a3 == -1) {
            v15 = *(uint64_u *)&g_142517c30;
            local_18 = (uint64_t)v6;
            local_10 = a2;
            local_20 = a3;
            local_c = a4;
            sub_140fb3ee0(v15, v6, &local_20, v14);
        }
        if (v6 != NULL) {
            v16 = v6->f0x14_32;
            v6->f0x14_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v6, 3)(v6) /* likely */;
            }
        }
        sub_140fa1ef0(local_28) /* likely */;
        v17 = 1;
    } else {
        v17 = 2;
    }
    return v17;
}
