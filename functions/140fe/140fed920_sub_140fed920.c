/* sub_140fed920 @ 0x140fed920
 * 431 bytes, 30 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fed94a void AK::MemoryMgr::Free(int, void*)
 *   0x140fed95c strlen (import)
 *   0x140fed967 strlen (import)
 *   0x140fed9d7 void AK::MemoryMgr::Free(int, void*)
 *   0x140fed9f0 strlen (import)
 *   0x140feda05 strlen (import)
 *   0x140feda6a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140feda85 memcpy (import)
 *   0x140feda9f memcpy (import)
 * structure: 15 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fed920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fed920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed920_0) == 9, "");

// 0x140fed920 sub_140fed920 (431 bytes)
// likely: the result (heuristic)
int32_t sub_140fed920(struct s_140fed920_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v10, v12, v17, v18;
    uint8_t v3, v11;
    void *v5, *v13;
    uint32_t v14, v15;
    bool v16;

    if (a1->f0x8_8 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    v1 = strlen(a3) /* likely */;
    v2 = strlen(a2) /* likely */;
    if (v2 <= v1) {
        v3 = 0;
    } else {
        v4 = v2 - v1 + a2;
        if (v1 == 0) {
            v3 = 1;
        } else {
            v5 = (void *)v4;
            v6 = 0;
            for (;;) {
                if (*(uint8_t *)v5 != *(uint8_t *)(v5 + (a3 - v4))) goto L_b11;
                v6 = (uint32_t)v6 + 1;
                if (v6 >= v1) goto L_140fed9a5;
                v5 = v5 + 1;
            }
        }
    }
    if (v3 == 0) {
    L_b11:
        if (a1->f0x8_8 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        a1->f0x0_64 = 0;
        a1->f0x8_8 = 0;
        if (a2 == 0) {
            return 1;
        }
        v7 = strlen(a2) /* likely */;
        if (a3 == 0) {
            v8 = 0;
        } else {
            v8 = strlen(a3) /* likely */;
        }
        v9 = (uint32_t)v8;
        v10 = (uint32_t)v7;
        if ((uint32_t)v7 <= (uint32_t)v8) {
            v11 = 1;
        } else {
            v12 = v10 - v9 + a2;
            if ((uint32_t)v8 == 0) {
                v11 = 0;
            } else {
                v13 = (void *)v12;
                v14 = 0;
                while (*(uint8_t *)v13 == *(uint8_t *)(v13 + (a3 - v12))) {
                    v15 = v14 + 1;
                    if (v15 >= (uint32_t)v8) {
                        v11 = 0;
                        goto L_b24;
                    }
                    v13 = v13 + 1;
                    v14 = v15;
                }
                v11 = 1;
            }
        }
    L_b24:
        v16 = v11 == 0;
        v17 = (uint32_t)(v7 + 1) + (v16 ? 0 : v9);
        v18 = AK__MemoryMgr__Malloc(0, v17) /* likely */;
        if (v18 == 0) {
            return 52;
        }
        memcpy(v18, a2, v10) /* likely */;
        if (!v16) {
            memcpy(v10 + v18, a3, v9) /* likely */;
        }
        *(uint8_t *)(v18 + v17 - 1) = 0;
        a1->f0x0_64 = v18;
        a1->f0x8_8 = 1;
        return 1;
    }
L_140fed9a5:
    a1->f0x0_64 = a2;
    a1->f0x8_8 = 0;
    return 1;
}
