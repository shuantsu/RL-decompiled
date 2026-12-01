/* sub_140ff81e0 @ 0x140ff81e0
 * 622 bytes, 30 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff820d EnterCriticalSection (import)
 *   0x140ff82b5 (indirect)
 *   0x140ff82f5 (indirect)
 *   0x140ff8348 sub_140fa5080
 *   0x140ff8385 sub_140ff7840
 *   0x140ff83d0 sub_140ff86b0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425189c0 g_1425189c0 arg
 *   0x1425189e8 g_1425189e8 read|arg 8
 *   0x1425189f0 g_1425189f0 read|write 4
 *   0x1425189f4 g_1425189f4 read 4
 *   0x1425189f8 g_1425189f8 read|write 4
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: void sub_140ff81e0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff7840_1; /* likely: accessed elsewhere (types.h) */

struct s_140ff81e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t _pad_0x72[6];
    uint64_t f0x78_64; /* struct s_140ff81e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff81e0_32) == 128, "");

struct class_141f23b68; /* likely: a class, its layout is in types.h */

struct s_140ff81e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff81e0_33) == 128, "");

// 0x140ff81e0 sub_140ff81e0 (622 bytes)
// likely: that there is no result (heuristic)
void sub_140ff81e0(uint64_t a1, struct s_140ff7840_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v7, v8, v9, v11, v12;
    struct s_140ff81e0_32 *v2;
    void *v3, *v5;
    struct class_141f23b68 *v4;
    struct class_141f23b68 *v6;
    struct s_140ff81e0_33 *v10;
    uint64_t v13;

    EnterCriticalSection(&g_1425189c0) /* likely */;
    v1 = *(uint32_u *)&g_1425189f0;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1425189e8 + ((uint64_t)(((uint32_t)(a1 >> 4) ^ (uint32_t)((uint64_t)a2 >> 4)) % v1) << 3));
        if (v2 != NULL) {
            while (v2->f0x8_64 != (uint64_t)a2 || v2->f0x38_64 != a1) {
                v2 = (struct s_140ff81e0_32 *)v2->f0x78_64;
                if (v2 == NULL) break;
            }
        }
        if (v2 != NULL) {
            if (a3 == v2->f0x70_8 && a4 == v2->f0x71_8) {
                LeaveCriticalSection(&g_1425189c0) /* likely */; return;
            }
            v3 = (void *)v2->f0x50_64;
            if ((uint64_t)v3 != (uint64_t)v3 + ((uint64_t)v2->f0x58_32 << 2)) {
                do {
                    v4 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
                    v4->vt->vf8__purecall(v4, *(uint32_u *)v3, a3, v2->f0x70_8) /* likely */;
                    v3 = v3 + 4;
                } while ((uint64_t)v3 != v2->f0x50_64 + ((uint64_t)v2->f0x58_32 << 2));
            }
            v5 = (void *)v2->f0x60_64;
            if ((uint64_t)v5 != (uint64_t)v5 + ((uint64_t)v2->f0x68_32 << 2)) {
                do {
                    v6 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
                    v6->vt->vf8__purecall(v6, *(uint32_u *)v5, a4, v2->f0x71_8) /* likely */;
                    v5 = v5 + 4;
                } while ((uint64_t)v5 != v2->f0x60_64 + ((uint64_t)v2->f0x68_32 << 2));
            }
            v2->f0x70_8 = a3;
            v2->f0x71_8 = a4;
            LeaveCriticalSection(&g_1425189c0) /* likely */; return;
        }
    }
    if (*(uint32_u *)&g_1425189f8 == 0) {
        *(uint32_u *)&g_1425189f8 = 0;
        if (v1 <= 29) {
            v7 = *(uint32_u *)&g_1425189f4;
            if (v7 <= 28) {
                if ((uint8_t)sub_140fa5080(&g_1425189e8, 29 - v7) == 0) goto L_b23;
            }
        }
        *(uint32_u *)&g_1425189f0 = 29;
        v8 = 0;
        do {
            v9 = v8 + 1;
            *(uint64_u *)(*(uint64_u *)&g_1425189e8 + ((uint64_t)v8 << 3)) = 0;
            v8 = v9;
        } while (v8 < *(uint32_u *)&g_1425189f0);
    }
L_b23:
    v10 = (struct s_140ff81e0_33 *)sub_140ff7840(a1, a2, a3, a4);
    if (v10 == NULL) {
        LeaveCriticalSection(&g_1425189c0) /* likely */; return;
    }
    v11 = *(uint32_u *)&g_1425189f0;
    if (v11 == 0) {
        sub_140ff86b0(&g_1425189e8, v11);
        v12 = *(uint32_u *)&g_1425189f0;
    } else if (!((float)(int64_t)(uint64_t)*(uint32_u *)&g_1425189f8 / (float)(int64_t)(uint64_t)v11 > 0.9f)) {
        v12 = v11;
    } else {
        sub_140ff86b0(&g_1425189e8, v11);
        v12 = *(uint32_u *)&g_1425189f0;
    }
    if (v12 == 0) {
        LeaveCriticalSection(&g_1425189c0) /* likely */; return;
    }
    v13 = (uint64_t)(((uint32_t)(v10->f0x38_64 >> 4) ^ (uint32_t)(v10->f0x8_64 >> 4)) % v12) << 3;
    v10->f0x78_64 = *(uint64_u *)(*(uint64_u *)&g_1425189e8 + v13);
    *(ptr_u *)(*(uint64_u *)&g_1425189e8 + v13) = v10;
    *(uint32_u *)&g_1425189f8 = *(uint32_u *)&g_1425189f8 + 1;
    LeaveCriticalSection(&g_1425189c0) /* likely */; return;
}
