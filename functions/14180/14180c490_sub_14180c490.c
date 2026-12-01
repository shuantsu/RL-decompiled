/* sub_14180c490 @ 0x14180c490
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpDefaultScheduler.cpp
 * 493 bytes, 42 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180c49d sub_14180ca30
 *   0x14180c4ad (indirect)
 *   0x14180c4d8 sub_14180ca30
 *   0x14180c4f0 GetCurrentThreadId (import)
 *   0x14180c541 sub_1417c0080
 *   0x14180c549 sub_14180ca30
 *   0x14180c559 (indirect)
 *   0x14180c5aa sub_14180ca30
 *   0x14180c5c0 GetCurrentThreadId (import)
 *   0x14180c60b sub_1417c0080
 *   0x14180c613 sub_14180ca30
 *   0x14180c666 sub_141748260
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142080fe0 "Invalid wait type passed to pollForWork()"
 *   0x142081010 "..\\..\\Physics\\src\\NpDefaultScheduler.cpp"
 * interface:
 *   signature: i64@rax sub_14180c490(i64 a0@rcx, i32 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180c490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[50];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180c490_0) == 76, "");

// 0x14180c490 sub_14180c490 (493 bytes)
// likely: the result (heuristic)
uint64_t sub_14180c490(struct s_14180c490_0 *a1, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1, *v2;
    uint64_t v3, v8, v11;
    uint32_t v4, v6, v7, v9, v12, v13;
    bool v5, v10;

    if ((uint32_t)a2 == 0) {
        v1 = (void *)sub_14180ca30(a1, a2, r8, r9) /* likely */;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        VCALL(v1, 1)(v1) /* likely */;
        a1->f0x48_32 = a1->f0x48_32 - 1;
        return 1;
    }
    if ((uint32_t)a2 != 1) {
        if ((uint32_t)a2 != 2) {
            sub_141748260(1, "..\\..\\Physics\\src\\NpDefaultScheduler.cpp", 364, 0, "Invalid wait type passed to pollForWork()");
            return 0;
        }
        v2 = (void *)sub_14180ca30(a1, a2, r8, r9) /* likely */;
        while (v2 == NULL) {
            v3 = GetCurrentThreadId(v2) /* likely */;
            for (;;) {
                v4 = a1->f0x8_32;
                v5 = v4 == -1;
                a1->f0x8_32 = v5 ? 0 : v4;
                if (v5) {
                    a1->f0xc_32 = v3;
                    a1->f0x10_32 = 1;
                    break;
                }
                if (a1->f0xc_32 == (uint32_t)v3) {
                    a1->f0x10_32 = a1->f0x10_32 + 1;
                    break;
                }
            }
            if (a1->f0x15_8 != 0) {
                v6 = a1->f0x10_32;
                a1->f0x10_32 = v6 - 1;
                if (v6 == 1) {
                    a1->f0xc_32 = 0;
                    a1->f0x8_32 = 0xffffffff;
                }
                return 3;
            }
            v7 = a1->f0x10_32;
            a1->f0x10_32 = v7 - 1;
            if (v7 == 1) {
                a1->f0xc_32 = 0;
                a1->f0x8_32 = 0xffffffff;
            }
            sub_1417c0080((void *)a1 + 112, 0xffffffff) /* likely */;
            v2 = (void *)sub_14180ca30(a1, __noarg, __noarg, __noarg) /* likely */;
        }
    } else {
        v2 = (void *)sub_14180ca30(a1, a2, r8, r9) /* likely */;
        while (v2 == NULL) {
            v8 = GetCurrentThreadId(v2) /* likely */;
            for (;;) {
                v9 = a1->f0x8_32;
                v10 = v9 == -1;
                a1->f0x8_32 = v10 ? 0 : v9;
                if (v10) {
                    a1->f0xc_32 = v8;
                    a1->f0x10_32 = 1;
                    break;
                }
                if (a1->f0xc_32 == (uint32_t)v8) {
                    a1->f0x10_32 = a1->f0x10_32 + 1;
                    break;
                }
            }
            if (a1->f0x15_8 != 0) {
                v11 = 3;
            } else {
                if (a1->f0x14_8 == 0) {
                    v12 = a1->f0x10_32;
                    a1->f0x10_32 = v12 - 1;
                    if (v12 != 1) goto continue_14180c53a;
                    a1->f0xc_32 = 0;
                    a1->f0x8_32 = 0xffffffff;
                    goto continue_14180c53a;
                }
                v11 = 2;
            }
            v13 = a1->f0x10_32;
            a1->f0x10_32 = v13 - 1;
            if (v13 != 1) {
                return v11;
            }
            a1->f0xc_32 = 0;
            a1->f0x8_32 = 0xffffffff;
            return v11;
        continue_14180c53a:
            sub_1417c0080((void *)a1 + 96, 0xffffffff) /* likely */;
            v2 = (void *)sub_14180ca30(a1, __noarg, __noarg, __noarg) /* likely */;
        }
    }
    VCALL(v2, 1)(v2) /* likely */;
    a1->f0x48_32 = a1->f0x48_32 - 1;
    return 1;
}
