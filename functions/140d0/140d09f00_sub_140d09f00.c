/* sub_140d09f00 @ 0x140d09f00
 * 457 bytes, 16 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d09f48 (indirect)
 *   0x140d09f74 (indirect)
 *   0x140d09f9f (indirect)
 *   0x140d09fdb (indirect)
 *   0x140d0a010 sub_140324c10
 *   0x140d0a033 memcpy (import)
 *   0x140d0a043 sub_1403c4d50
 *   0x140d0a08c sub_140396550
 *   0x140d0a0a7 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e0fa60 u"NULL"
 *   0x141e0fa70 u"SetRecognitionObject(%d,%s) returned 0x%08X"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d09f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d09f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09f00_1) == 48, "");

struct s_140d09f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[8];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09f00_0) == 937, "");

struct s_140d09f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09f00_32) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d09f00 sub_140d09f00 (457 bytes)
// likely: that there is no result (heuristic)
void sub_140d09f00(struct s_140d09f00_0 *a1, struct s_140d09f00_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v9;
    uint64_t v2, v4, v10, v12, v14, v17;
    struct s_140d09f00_32 *v7;
    uint32_t v8, v11, v16;
    uint8_t v13;
    int32_t v15;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_2 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140d09f00_32 *)shadow_2;
    if ((a1->f0x3a8_8 & 1) == 0) {
        v8 = 0x80004005;
        *(uint32_u *)a3 = v8 == 0;
        return;
    }
    v9 = (void *)a1->f0x398_64;
    if (v9 == NULL) {
        v8 = 0x80004005;
        *(uint32_u *)a3 = v8 == 0;
        return;
    }
    v10 = shadow_0;
    v11 = (uint32_t)VCALL(v9, 22)(v9, v10, v7) /* likely */;
    if (v7 == NULL) {
        v12 = (uint64_t)u"NULL";
        v13 = 0;
    } else {
        if (v7->f0x38_32 != -1) {
            sub_1403c4d50((void *)v7 + 72, &local_38);
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v14 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v14;
            v15 = *(uint32_u *)local_30;
            if (v15 == 0) {
                v16 = v15;
                goto L_b10;
            }
            memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
        }
        v16 = *(uint32_u *)local_30;
    L_b10:
        shadow_1 = 7;
        v12 = v16 != 0 ? local_38 : (uint64_t)&g_141a682c0;
        v13 = 7;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SetRecognitionObject(%d,%s) returned 0x%08X", v10, v12, v11) /* likely */;
    if ((v13 & 1) == 0) {
        v8 = v11;
    } else {
        *(uint64_u *)local_30 = 0;
        v17 = local_38;
        if (v17 == 0) {
            v8 = v11;
        } else {
            sub_140324820(v17) /* likely */;
            v8 = v11;
        }
    }
    *(uint32_u *)a3 = v8 == 0;
    return;
}
