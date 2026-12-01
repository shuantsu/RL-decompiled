/* sub_14180c690 @ 0x14180c690
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpDefaultScheduler.cpp
 * 288 bytes, 22 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180c69d sub_14180cb20
 *   0x14180c6b1 (indirect)
 *   0x14180c6d6 sub_14180cb20
 *   0x14180c6e8 GetCurrentThreadId (import)
 *   0x14180c72e sub_1417c0080
 *   0x14180c736 sub_14180cb20
 *   0x14180c746 (indirect)
 *   0x14180c7a3 sub_141748260
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142080fe0 "Invalid wait type passed to pollForWork()"
 *   0x142081010 "..\\..\\Physics\\src\\NpDefaultScheduler.cpp"
 * interface:
 *   signature: i32@rax sub_14180c690(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180c690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[54];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180c690_0) == 80, "");

// 0x14180c690 sub_14180c690 (288 bytes)
// likely: the result (heuristic)
int32_t sub_14180c690(struct s_14180c690_0 *a1, uint32_t a2)
{
    void *v1, *v7;
    uint64_t v2;
    uint32_t v3, v5, v6;
    bool v4;

    if (a2 != 0) {
        if (a2 == 2) {
            v1 = (void *)sub_14180cb20(a1);
            while (v1 == NULL) {
                v2 = GetCurrentThreadId(v1) /* likely */;
                for (;;) {
                    v3 = a1->f0x8_32;
                    v4 = v3 == -1;
                    a1->f0x8_32 = v4 ? 0 : v3;
                    if (v4) {
                        a1->f0xc_32 = v2;
                        a1->f0x10_32 = 1;
                        break;
                    }
                    if (a1->f0xc_32 == (uint32_t)v2) {
                        a1->f0x10_32 = a1->f0x10_32 + 1;
                        break;
                    }
                }
                if (a1->f0x15_8 != 0) {
                    v5 = a1->f0x10_32;
                    a1->f0x10_32 = v5 - 1;
                    if (v5 == 1) {
                        a1->f0xc_32 = 0;
                        a1->f0x8_32 = 0xffffffff;
                    }
                    return 3;
                }
                v6 = a1->f0x10_32;
                a1->f0x10_32 = v6 - 1;
                if (v6 == 1) {
                    a1->f0xc_32 = 0;
                    a1->f0x8_32 = 0xffffffff;
                }
                sub_1417c0080((void *)a1 + 128, 0xffffffff) /* likely */;
                v1 = (void *)sub_14180cb20(a1);
            }
            VCALL(v1, 1)(v1) /* likely */;
            a1->f0x4c_32 = a1->f0x4c_32 - 1;
            return 1;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpDefaultScheduler.cpp", 413, 0, "Invalid wait type passed to pollForWork()");
    } else {
        v7 = (void *)sub_14180cb20(a1);
        if (v7 != NULL) {
            VCALL(v7, 1)(v7) /* likely */;
            a1->f0x4c_32 = a1->f0x4c_32 - 1;
            return 1;
        }
    }
    return 0;
}
