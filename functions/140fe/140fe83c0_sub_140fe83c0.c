/* sub_140fe83c0 @ 0x140fe83c0
 * 316 bytes, 20 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe83e0 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe840f strlen (import)
 *   0x140fe841f strlen (import)
 *   0x140fe8483 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe8499 memcpy (import)
 *   0x140fe84ad memcpy (import)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe83c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe83c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe83c0_0) == 9, "");

// 0x140fe83c0 sub_140fe83c0 (316 bytes)
// likely: the result (heuristic)
int32_t sub_140fe83c0(struct s_140fe83c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v11, v12;
    uint8_t v5;
    void *v7;
    uint32_t v8, v9, v13;
    bool v10;

    if (a1->f0x8_8 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    if (a2 == 0) {
        return 1;
    }
    v1 = strlen(a2) /* likely */;
    if (a3 == 0) {
        v2 = 0;
    } else {
        v2 = strlen(a3) /* likely */;
    }
    v3 = (uint32_t)v2;
    v4 = (uint32_t)v1;
    if ((uint32_t)v1 <= (uint32_t)v2) {
        v5 = 1;
    } else {
        v6 = v4 - v3 + a2;
        if ((uint32_t)v2 == 0) {
            v5 = 0;
        } else {
            v7 = (void *)v6;
            v8 = 0;
            while (*(uint8_t *)v7 == *(uint8_t *)(v7 + (a3 - v6))) {
                v9 = v8 + 1;
                if (v9 >= (uint32_t)v2) {
                    v5 = 0;
                    goto L_b13;
                }
                v7 = v7 + 1;
                v8 = v9;
            }
            v5 = 1;
        }
    }
L_b13:
    v10 = v5 == 0;
    v11 = (uint32_t)(v1 + 1) + (v10 ? 0 : v3);
    v12 = AK__MemoryMgr__Malloc(0, v11) /* likely */;
    if (v12 == 0) {
        v13 = 52;
    } else {
        memcpy(v12, a2, v4) /* likely */;
        if (!v10) {
            memcpy(v4 + v12, a3, v3) /* likely */;
        }
        *(uint8_t *)(v12 + v11 - 1) = 0;
        a1->f0x0_64 = v12;
        a1->f0x8_8 = 1;
        v13 = 1;
    }
    return v13;
}
