/* sub_140fe1010 @ 0x140fe1010
 * 441 bytes, 24 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe1030 sub_140fa1b30
 *   0x140fe1038 sub_140fd01e0
 *   0x140fe1047 sub_140fa1ef0
 *   0x140fe106f sub_140fa1ef0
 *   0x140fe1078 EnterCriticalSection (import)
 *   0x140fe10d6 memmove (import)
 *   0x140fe1122 sub_140fb8fd0
 *   0x140fe1158 LeaveCriticalSection (import)
 *   0x140fe1179 LeaveCriticalSection (import)
 *   0x140fe1184 sub_140fa1b30
 *   0x140fe1197 sub_140fcfc60
 *   0x140fe11a1 sub_140fa1ef0
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe1010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1010_0) == 48, "");

struct s_140fe1010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1010_32) == 24, "");

// 0x140fe1010 sub_140fe1010 (441 bytes)
// likely: the result (heuristic)
int32_t sub_140fe1010(struct s_140fe1010_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v2, *v8, *v11;
    uint32_t v3, v6, v9;
    uint64_t v4, v7, v10, v12;
    struct s_140fe1010_32 *v5;
    uint8_t local_28[1];
    uint8_t local_27[15];

    sub_140fa1b30(local_28);
    if (sub_140fd01e0(a2) == 0) {
        sub_140fa1ef0(local_28) /* likely */;
        return 93;
    }
    sub_140fa1ef0(local_28) /* likely */;
    v1 = (void *)a1 + 48;
    EnterCriticalSection(v1) /* likely */;
    if (a3 != 0 || a4 == 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = a1->f0x28_32;
        v4 = ((uint64_t)v3 << 5) + (uint64_t)v2;
        if ((uint64_t)v2 != v4) {
            while (*(uint64_u *)v2 != a2) {
                v2 = v2 + 32;
                if ((uint64_t)v2 == v4) break;
            }
        }
        v5 = (struct s_140fe1010_32 *)((uint64_t)v2 == v4 ? 0 : (uint64_t)v2 + 8);
        if (v5 == NULL) {
            if (v3 >= a1->f0x2c_32) {
                if ((uint8_t)sub_140fb8fd0((void *)a1 + 32) == 0) {
                    LeaveCriticalSection(v1) /* likely */;
                    return 52;
                }
            }
            if (v3 >= a1->f0x2c_32) {
                LeaveCriticalSection(v1) /* likely */;
                return 52;
            }
            v6 = a1->f0x28_32;
            a1->f0x28_32 = v6 + 1;
            v7 = ((uint64_t)v6 << 5) + a1->f0x20_64;
            if (v7 == 0) {
                LeaveCriticalSection(v1) /* likely */;
                return 52;
            }
            *(uint64_u *)v7 = a2;
            if (v7 == -8) {
                LeaveCriticalSection(v1) /* likely */;
                return 52;
            }
            v5 = (struct s_140fe1010_32 *)(v7 + 8);
        }
        v5->f0x10_64 = a5;
        v5->f0x0_64 = a3;
        v5->f0x8_8 = a4;
    } else {
        v8 = (void *)a1->f0x20_64;
        v9 = a1->f0x28_32;
        v10 = ((uint64_t)v9 << 5) + (uint64_t)v8;
        if ((uint64_t)v8 != v10) {
            v11 = v8;
            while (*(uint64_u *)v11 != a2) {
                v11 = v11 + 32;
                if ((uint64_t)v11 == v10) goto L_b22;
            }
            v12 = ((uint64_t)(v9 - 1) << 5) + (uint64_t)v8;
            if ((uint64_t)v11 < v12) {
                memmove(v11, v11 + 32, (uint32_t)(v12 - (uint64_t)v11) & 0xffffffe0) /* likely */;
            }
            a1->f0x28_32 = a1->f0x28_32 - 1;
        }
    }
L_b22:
    LeaveCriticalSection(v1) /* likely */;
    sub_140fa1b30(local_27);
    sub_140fcfc60(a2);
    sub_140fa1ef0(local_27) /* likely */;
    return 1;
}
