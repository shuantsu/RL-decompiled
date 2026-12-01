/* sub_141745080 @ 0x141745080
 * 355 bytes, 20 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417450b2 EnterCriticalSection (import)
 *   0x1417450c5 (indirect)
 *   0x1417450e5 (indirect)
 *   0x1417450fa sub_1413b0ad0
 *   0x14174510b EnterCriticalSection (import)
 *   0x141745118 (indirect)
 *   0x141745126 LeaveCriticalSection (import)
 *   0x14174513f (indirect)
 *   0x141745149 (indirect)
 *   0x141745169 (indirect)
 *   0x14174517e sub_1413b0ad0
 *   0x141745186 sub_1417451f0
 *   0x1417451b0 sub_1413b0ad0
 *   0x1417451bf LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142070d50 "Could not create socket. Error %d"
 *   0x142070d78 "Could not connect to server. Error %d\n"
 *   0x142070da0 "Socket connection established on port %d\n"
 * interface:
 *   signature: i8@rax sub_141745080(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b8d9f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141745080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745080_0) == 32, "");

// 0x141745080 sub_141745080 (355 bytes)
// likely: the result (heuristic)
int8_t sub_141745080(struct s_141745080_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v5, v10;
    bool v2, v11;
    void *v3, *v4, *v6, *v8, *v9, *v12;
    uint8_t v7;
    uint32_t local_28;
    uint64_t local_20;

    v1 = a1->f0x18_64;
    v2 = v1 == 0;
    if (!v2) {
        EnterCriticalSection(v1) /* likely */;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x10_8 = 0;
    if ((uint8_t)VCALL(v3, 1)(v3, 0) /* likely */ != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = a3;
        VCALL(v4, 13)(v4, v5, a2) /* likely */;
        v6 = (void *)a1->f0x8_64;
        if ((uint8_t)VCALL(v6, 5)(v6) /* likely */ != 0) {
            if (a4 != 0) {
                local_28 = 0;
                local_20 = a4;
                sub_1413b0ad0(&local_28, "Socket connection established on port %d\n", v5) /* likely */;
            }
            v7 = 1;
        } else {
            if (a4 != 0) {
                v8 = (void *)a1->f0x8_64;
                local_28 = 0;
                local_20 = a4;
                sub_1413b0ad0(&local_28, "Could not connect to server. Error %d\n", (uint32_t)VCALL(v8, 20)(v8) /* likely */) /* likely */;
            }
            sub_1417451f0(a1);
            v7 = 0;
        }
    } else {
        if (a4 != 0) {
            v9 = (void *)a1->f0x8_64;
            local_28 = 0;
            local_20 = a4;
            sub_1413b0ad0(&local_28, "Could not create socket. Error %d", (uint32_t)VCALL(v9, 20)(v9) /* likely */) /* likely */;
        }
        v10 = a1->f0x18_64;
        v11 = v10 == 0;
        if (!v11) {
            EnterCriticalSection(v10) /* likely */;
        }
        v12 = (void *)a1->f0x8_64;
        VCALL(v12, 19)(v12) /* likely */;
        if (v11) {
            v7 = 0;
        } else {
            LeaveCriticalSection(v10) /* likely */;
            v7 = 0;
        }
    }
    if (!v2) {
        LeaveCriticalSection(v1) /* likely */;
    }
    return v7;
}
