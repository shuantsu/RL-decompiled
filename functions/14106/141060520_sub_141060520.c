/* sub_141060520 @ 0x141060520
 * 347 bytes, 19 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060550 sub_141003fd0
 *   0x14106059f (indirect)
 *   0x1410605e5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141060607 memcpy (import)
 *   0x141060621 memcpy (import)
 *   0x14106062c void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141060520(i64 a0@rcx, i8 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060520_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060520_0) == 32, "");

struct s_141060520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060520_32) == 8, "");

// 0x141060520 sub_141060520 (347 bytes)
// likely: the result (heuristic)
void *sub_141060520(struct s_141060520_0 *a1, uint8_t a2, float a3)
{
    struct s_141060520_32 *v1, *v8;
    void *v2, *v6, *v9, *v10;
    uint8_t v3, v7;
    uint64_t v4, v11, v14, v15, v16;
    uint32_t v5, v12, v13;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141060520_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (sub_141003fd0(v1) == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        v3 = *(uint8_t *)v2;
        v4 = 0;
        do {
            v5 = v4 + 1;
            if (*(uint8_t *)(v2 + v5) != a2) goto continue_14106057e;
            v6 = v2 + (((uint64_t)v3 + 8) & 0xfffffff8) + (v4 << 4);
            if (v6 != NULL) {
                return v6;
            }
            v7 = a2;
            goto L_b7;
        continue_14106057e:
            v4 = v5;
        } while (v5 < v3);
    }
    v7 = a2;
L_b7:
    v8 = (struct s_141060520_32 *)a1->f0x8_64;
    v9 = (void *)v8->f0x0_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = a2;
    VTCALL(v9, 67)(v8, shadow_0, v2) /* likely */;
    v10 = (void *)a1->f0x18_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = *(uint8_t *)v10;
    }
    v12 = (uint32_t)(v11 + 9) & 0xfffffff8;
    v13 = v11 + 1;
    v14 = AK__MemoryMgr__Malloc(0, (v13 << 4) + v12) /* likely */;
    if (v14 == 0) {
        return NULL;
    }
    v15 = a1->f0x18_64;
    if (v15 != 0) {
        v16 = (uint32_t)v11;
        memcpy(v14 + 1, v15 + 1, v16) /* likely */;
        memcpy(v12 + v14, ((uint64_t)(uint32_t)(v11 + 8) & 0xfffffff8) + a1->f0x18_64, v16 << 4) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    *(uint8_t *)(v13 + v14) = v7;
    *(uint8_t *)v14 = v13;
    a1->f0x18_64 = v14;
    v6 = (void *)(((uint64_t)(uint32_t)v11 << 4) + v12 + v14);
    if (v6 != NULL) {
        *(float_u *)v6 = a3;
        *(uint64_u *)(v6 + 8) = 0;
        return v6;
    }
    return NULL;
}
