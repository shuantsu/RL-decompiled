/* sub_140deb9d0 @ 0x140deb9d0
 * 367 bytes, 7 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140deba20 (indirect)
 *   0x140deba4b (indirect)
 *   0x140deba58 QueryPerformanceCounter (import)
 *   0x140deba87 (indirect)
 *   0x140debaa5 QueryPerformanceCounter (import)
 *   0x140debad6 (indirect)
 *   0x140debadc Sleep (import)
 *   0x140debae9 (indirect)
 *   0x140debaf5 QueryPerformanceCounter (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f64@xmm0 sub_140deb9d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140deb9d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deb9d0_1) == 48, "");

struct s_140deb9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deb9d0_0) == 104, "");

// 0x140deb9d0 sub_140deb9d0 (367 bytes)
// likely: the result (heuristic)
double sub_140deb9d0(struct s_140deb9d0_0 *a1, struct s_140deb9d0_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    uint32_t v7;
    double v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    QueryPerformanceCounter(&shadow_1) /* likely */;
    v8 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v7));
    if ((uint32_t)VCALL(&a1->f0x60_64, 2)((void *)a1 + 96) /* likely */ != 0) {
        do {
            QueryPerformanceCounter(&shadow_1) /* likely */;
            if (!(v8 > (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0)) break;
            VCALL(&a1->f0x60_64, 1)((void *)a1 + 96, 0.016666668f) /* likely */;
            Sleep(0.0) /* likely */;
        } while ((uint32_t)VCALL(&a1->f0x60_64, 2)((void *)a1 + 96) /* likely */ != 0);
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    v9 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    *(uint8_t *)a3 = v9 > v8 ? (uint32_t)2 : 0;
    return v9;
}
