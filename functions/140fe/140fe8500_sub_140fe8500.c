/* sub_140fe8500 @ 0x140fe8500
 * 391 bytes, 22 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe851f void AK::MemoryMgr::Free(int, void*)
 *   0x140fe8549 wcslen (import)
 *   0x140fe8559 wcslen (import)
 *   0x140fe85c6 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe85e6 wcslen (import)
 *   0x140fe85f3 wcslen (import)
 *   0x140fe861b WideCharToMultiByte (import)
 *   0x140fe8640 sub_140fe7fb0
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe8500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe8500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8500_0) == 9, "");

// 0x140fe8500 sub_140fe8500 (391 bytes)
// likely: the result (heuristic)
int32_t sub_140fe8500(struct s_140fe8500_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v9, v13;
    uint8_t v3;
    void *v4, *v5, *v10, *v15;
    uint32_t v6, v7, v11, v12;
    bool v8;
    int32_t v14;

    if (a1->f0x8_8 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    if (a2 == NULL) {
        return 1;
    }
    v1 = wcslen(a2) /* likely */;
    if (a3 == 0) {
        v2 = 0;
    } else {
        v2 = wcslen(a3) /* likely */;
    }
    if ((uint32_t)v1 <= (uint32_t)v2) {
        v3 = 1;
    } else {
        v4 = a2 + (((uint32_t)v1 - (uint64_t)(uint32_t)v2) << 1);
        if ((uint32_t)v2 == 0) {
            v3 = 0;
        } else {
            v5 = v4;
            v6 = 0;
            while (*(uint16_u *)v5 == *(uint16_u *)(v5 + (a3 - (uint64_t)v4))) {
                v7 = v6 + 1;
                if (v7 >= (uint32_t)v2) {
                    v3 = 0;
                    goto L_b13;
                }
                v5 = v5 + 2;
                v6 = v7;
            }
            v3 = 1;
        }
    }
L_b13:
    v8 = v3 == 0;
    v9 = (uint32_t)v1 + 1 + (v8 ? 0 : (uint64_t)(v3 != 0 ? (uint32_t)v2 : 0));
    v10 = (void *)AK__MemoryMgr__Malloc(0, v9) /* likely */;
    if (v10 == NULL) {
        v11 = 52;
    } else {
        v12 = v9 - 1;
        if ((uint32_t)wcslen(a2) /* likely */ >= v12) {
            v13 = v12;
        } else {
            wcslen(a2, /*out rax*/ &v13) /* likely */;
        }
        v14 = (uint32_t)WideCharToMultiByte(0xfde9, 0, a2, (uint32_t)v13, v10, (uint32_t)v9, 0, 0) /* likely */;
        v15 = v10 + v14;
        *(uint8_t *)v15 = 0;
        if (!v8) {
            sub_140fe7fb0(a3, (uint32_t)v9 - v14, v15);
        }
        *(uint8_t *)(v10 + v9 - 1) = 0;
        a1->f0x0_64 = (uint64_t)v10;
        a1->f0x8_8 = 1;
        v11 = 1;
    }
    return v11;
}
