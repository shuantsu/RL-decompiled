/* sub_140ff7fc0 @ 0x140ff7fc0
 * 427 bytes, 26 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff7ffd EnterCriticalSection (import)
 *   0x140ff8086 (indirect)
 *   0x140ff80f6 (indirect)
 *   0x140ff814b LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425189c0 g_1425189c0 arg
 *   0x1425189e8 g_1425189e8 read 8
 *   0x1425189f0 g_1425189f0 read 8
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: i32@rax sub_140ff7fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff7fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64; /* struct s_140ff7fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7fc0_32) == 128, "");

struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x140ff7fc0 sub_140ff7fc0 (427 bytes)
// likely: the result (heuristic)
int32_t sub_140ff7fc0(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    struct s_140ff7fc0_32 *v3;
    void *v4, *v9;
    float v5;
    struct class_141f23b68 *v6;
    uint64_t v7, v11;
    uint8_t v8, v12;
    struct class_141f23b68 *v10;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint8_t *)a4 = 0;
    *(uint32_u *)a3 = 0;
    EnterCriticalSection(&g_1425189c0) /* likely */;
    v1 = *(uint64_u *)&g_1425189f0;
    if (v1 == 0) {
        v2 = 2;
        LeaveCriticalSection(&g_1425189c0) /* likely */;
        return v2;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_1425189e8 + ((uint64_t)(((uint32_t)((uint64_t)a1 >> 4) ^ (uint32_t)(a2 >> 4)) % v1) << 3));
    if (v3 != NULL) {
        while (v3->f0x8_64 != a2 || v3->f0x38_64 != (uint64_t)a1) {
            v3 = (struct s_140ff7fc0_32 *)v3->f0x78_64;
            if (v3 == NULL) break;
        }
    }
    if (v3 == NULL) {
        v2 = 2;
        LeaveCriticalSection(&g_1425189c0) /* likely */;
        return v2;
    }
    v4 = (void *)v3->f0x50_64;
    if ((uint64_t)v4 == (uint64_t)v4 + ((uint64_t)v3->f0x58_32 << 2)) {
        v5 = 100.0f;
    } else {
        v5 = 100.0f;
        do {
            v6 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            v7 = v6->vt->vf9__purecall(v6, *(uint32_u *)v4, &shadow_1, &shadow_0) /* likely */;
            if ((uint32_t)v7 != 1) {
                v2 = 2;
                LeaveCriticalSection(&g_1425189c0) /* likely */;
                return v2;
            }
            v5 = f32_min_x86(as_f32(shadow_1), v5);
            if (*(uint8_t *)a4 != 0 || shadow_0 != 0) {
                v8 = 1;
            } else {
                v8 = 0;
            }
            *(uint8_t *)a4 = v8;
            v4 = v4 + 4;
        } while ((uint64_t)v4 != v3->f0x50_64 + ((uint64_t)v3->f0x58_32 << 2));
    }
    v9 = (void *)v3->f0x60_64;
    if ((uint64_t)v9 != (uint64_t)v9 + ((uint64_t)v3->f0x68_32 << 2)) {
        do {
            v10 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            v11 = v10->vt->vf9__purecall(v10, *(uint32_u *)v9, &shadow_1, &shadow_0) /* likely */;
            if ((uint32_t)v11 != 1) {
                v2 = 2;
                LeaveCriticalSection(&g_1425189c0) /* likely */;
                return v2;
            }
            v5 = f32_min_x86(as_f32(shadow_1), v5);
            if (*(uint8_t *)a4 != 0 || shadow_0 != 0) {
                v12 = 1;
            } else {
                v12 = 0;
            }
            *(uint8_t *)a4 = v12;
            v9 = v9 + 4;
        } while ((uint64_t)v9 != v3->f0x60_64 + ((uint64_t)v3->f0x68_32 << 2));
    }
    *(float_u *)a3 = v5;
    v2 = 1;
    LeaveCriticalSection(&g_1425189c0) /* likely */;
    return v2;
}
