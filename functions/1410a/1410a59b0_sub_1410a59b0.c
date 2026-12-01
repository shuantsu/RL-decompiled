/* sub_1410a59b0 @ 0x1410a59b0
 * 287 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5a7a EnterCriticalSection (import)
 *   0x1410a5aa3 sub_1410abf30
 *   0x1410a5ab0 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a59b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a59b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a59b0_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a59b0_1) == 20, "");

struct s_1410a59b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1410a59b0_33 * */
    uint8_t _pad_0x68[20];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t _pad_0x86[42];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a59b0_0) == 225, "");

struct s_1410a59b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a59b0_32) == 28, "");

struct s_1410a59b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint32_t f0x430_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a59b0_33) == 1076, "");

// 0x1410a59b0 sub_1410a59b0 (287 bytes)
// likely: that there is no result (heuristic)
void sub_1410a59b0(struct s_1410a59b0_0 *a1, struct s_1410a59b0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v8, v9;
    void *v4;
    bool v5;
    uint64_t v6, v10, v11, v12;
    struct s_1410a59b0_32 *v7;

    if (a3 != 0 && a1->f0x85_8 == 0 && a1->f0xc8_32 != 4) {
        a1->f0x84_8 = 0;
        a1->f0xe0_8 = 1;
        v1 = *(uint32_u *)(a2->f0x8_64 + 24) - a2->f0x10_32;
        v2 = *(uint32_u *)(a1->f0x60_64 + 1072);
        if (v1 <= v2) {
            v3 = v1;
        } else {
            a1->f0xe0_8 = 0;
            v3 = v2;
        }
        if (a1->f0x7c_32 == 0) {
            v4 = (void *)a1->f0x28_64;
            v5 = v4 == NULL;
            if (v5) {
                v6 = 0;
            } else {
                v6 = *(uint64_u *)v4;
            }
            if (v3 >= v6 - a2->f0x10_32 - *(uint64_u *)a2->f0x8_64) {
                a1->f0x84_8 = 1;
                a1->f0xe0_8 = 1;
                v7 = (struct s_1410a59b0_32 *)a2->f0x8_64;
                v8 = v7->f0x18_32 + v7->f0x0_64;
                if (v5) {
                    v9 = 0;
                } else {
                    v9 = *(uint64_u *)v4;
                }
                a1->f0xb0_32 = a1->f0xb0_32 + (v9 - v8);
            }
        }
    }
    v10 = a1->f0x60_64 + 24;
    EnterCriticalSection(v10) /* likely */;
    v11 = a2->f0x8_64;
    v12 = a1->f0x60_64;
    a2->f0x8_64 = 0;
    if (v11 != 0) {
        sub_1410abf30(v12 + 192, (void *)a1 + 152, v11);
    }
    AK__MemoryMgr__Free(7) /* likely */;
    LeaveCriticalSection(v10) /* likely */; return;
}
