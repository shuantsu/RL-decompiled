/* sub_140fe3150 @ 0x140fe3150
 * 326 bytes, 26 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3182 EnterCriticalSection (import)
 *   0x140fe31da sub_140fbc1b0
 *   0x140fe3232 sub_14100bb30
 *   0x140fe3262 LeaveCriticalSection (import)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe3150(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3150_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3150_3) == 101, "");

struct s_140fe3150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3150_0) == 12, "");

struct s_140fe3150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_140fe3150_3 * */
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140fe3150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3150_32) == 112, "");

// 0x140fe3150 sub_140fe3150 (326 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3150(struct s_140fe3150_0 *a1, uint32_t a2, void *a3, struct s_140fe3150_3 *a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3, v4, v6, v7, v9, v10;
    struct s_140fe3150_32 *v5;
    uint64_t v8;

    v1 = (void *)a5;
    if (a3 == NULL) {
        return 2;
    }
    v2 = (void *)a1 + 24;
    EnterCriticalSection(v2) /* likely */;
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        v4 = 1;
        LeaveCriticalSection(v2) /* likely */;
        return v4;
    }
    v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v3) << 3));
    if (v5 != NULL) {
        while (v5->f0x4c_32 != a2) {
            v5 = (struct s_140fe3150_32 *)v5->f0x68_64;
            if (v5 == NULL) break;
        }
    }
    if (v5 == NULL) {
        v4 = 1;
        LeaveCriticalSection(v2) /* likely */;
        return v4;
    }
    v6 = v5->f0x18_32;
    if (v6 >= v5->f0x1c_32) {
        if ((uint8_t)sub_140fbc1b0((void *)v5 + 16) == 0 || v6 >= v5->f0x1c_32) {
            v4 = 2;
            LeaveCriticalSection(v2) /* likely */;
            return v4;
        }
    }
    v7 = v5->f0x18_32;
    v5->f0x18_32 = v7 + 1;
    v8 = v5->f0x10_64 + ((uint64_t)v7 << 3);
    if (v8 == 0) {
        v4 = 2;
        LeaveCriticalSection(v2) /* likely */;
        return v4;
    }
    *(ptr_u *)v8 = a3;
    if (v5->f0x30_64 == 0) {
        if (a4 == NULL) {
            *(uint32_u *)v1 = v5->f0x60_32;
            v4 = 1;
            LeaveCriticalSection(v2) /* likely */;
            return v4;
        }
        v5->f0x30_64 = (uint64_t)a4;
        v9 = a4->f0x60_32;
        if (v9 > 1) {
            a4->f0x60_32 = v9 + 1;
            *(uint32_u *)v1 = v5->f0x60_32;
            v4 = 1;
            LeaveCriticalSection(v2) /* likely */;
            return v4;
        }
        if (a4->f0x64_8 != 0) {
            v10 = v9 + 1;
            a4->f0x60_32 = v10;
            if (v10 > 1 || a4->f0x64_8 == 0) {
                sub_14100bb30(a4);
                *(uint32_u *)v1 = v5->f0x60_32;
                v4 = 1;
                LeaveCriticalSection(v2) /* likely */;
                return v4;
            }
            *(uint32_u *)v1 = v5->f0x60_32;
            v4 = 1;
            LeaveCriticalSection(v2) /* likely */;
            return v4;
        }
        a4->f0x60_32 = v9 + 1;
    }
    *(uint32_u *)v1 = v5->f0x60_32;
    v4 = 1;
    LeaveCriticalSection(v2) /* likely */;
    return v4;
}
