/* sub_140fb2620 @ 0x140fb2620
 * 270 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb263f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fb2678 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fb26ca void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fb2716 QueryPerformanceCounter (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c5c g_142517c5c read 4
 * interface:
 *   signature: i32@rax sub_140fb2620(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb0c50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fb2620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2620_0) == 132, "");

// 0x140fb2620 sub_140fb2620 (270 bytes)
// likely: the result (heuristic)
int32_t sub_140fb2620(struct s_140fb2620_0 *a1)
{
    uint32_t v1, v5, v7, v8, v10, v12;
    uint64_t v2, v3;
    void *v4, *v6, *v9, *v11;

    v1 = *(uint32_u *)&g_142517c5c;
    v2 = AK__MemoryMgr__Malloc(16, v1) /* likely */;
    a1->f0x20_64 = v2;
    if (v2 != 0) {
        a1->f0x10_64 = v2;
        a1->f0x18_64 = a1->f0x20_64;
        v3 = a1->f0x20_64 + v1;
        a1->f0x30_32 = v1;
        a1->f0x28_64 = v3;
        v4 = (void *)AK__MemoryMgr__Malloc(0, 768) /* likely */;
        a1->f0x50_64 = (uint64_t)v4;
        if (v4 != NULL) {
            a1->f0x58_32 = 32;
            a1->f0x48_64 = (uint64_t)v4;
            v5 = 0;
            for (;;) {
                v6 = v4 + 24;
                v7 = v5 + 1;
                *(ptr_u *)v4 = v6;
                if (v7 < a1->f0x58_32) {
                    v4 = v6;
                    v5 = v7;
                } else {
                    break;
                }
            }
            *(uint64_u *)v4 = 0;
            v8 = 1;
        } else {
            v8 = 52;
        }
        if (v8 != 1) {
            QueryPerformanceCounter((void *)a1 + 160) /* likely */;
            return v8;
        }
        v9 = (void *)AK__MemoryMgr__Malloc(0, 768) /* likely */;
        a1->f0x78_64 = (uint64_t)v9;
        if (v9 != NULL) {
            a1->f0x80_32 = 32;
            a1->f0x70_64 = (uint64_t)v9;
            v10 = 0;
            for (;;) {
                v11 = v9 + 24;
                v12 = v10 + 1;
                *(ptr_u *)v9 = v11;
                if (v12 < a1->f0x80_32) {
                    v9 = v11;
                    v10 = v12;
                } else {
                    break;
                }
            }
            *(uint64_u *)v9 = 0;
            v8 = 1;
        } else {
            v8 = 52;
        }
    } else {
        v8 = 2;
    }
    QueryPerformanceCounter((void *)a1 + 160) /* likely */;
    return v8;
}
