/* sub_1410a64e0 @ 0x1410a64e0
 * 341 bytes, 22 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a64f7 (indirect)
 *   0x1410a6546 EnterCriticalSection (import)
 *   0x1410a65e4 sub_1410ac820
 *   0x1410a65f1 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a6608 LeaveCriticalSection (import)
 * tail calls:
 *   sub_1410a8e40
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a64e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a64e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[80];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64; /* struct s_1410a64e0_32 * */
    uint64_t f0xe0_64; /* struct s_1410a64e0_32 * */
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a64e0_0) == 233, "");

struct s_1410a64e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a64e0_32 * */
    uint64_t f0x8_64; /* struct s_1410a64e0_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a64e0_32) == 20, "");

struct s_1410a64e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a64e0_33) == 28, "");

// 0x1410a64e0 sub_1410a64e0 (341 bytes)
void sub_1410a64e0(struct s_1410a64e0_0 *a1)
{
    uint8_t v1;
    struct s_1410a64e0_32 *v2, *v3, *v5, *v7;
    uint64_t v4, v6, v11;
    struct s_1410a64e0_33 *v8, *v13;
    uint32_t v9, v10, v12;
    void *v14;

    if (a1->f0x28_64 == 0) {
        return;
    }
    VCALL(a1, 15)(a1) /* likely */;
    v1 = a1->f0xe8_8;
    if (a1->f0xd0_32 <= v1) {
        sub_1410a8e40(a1); return;
    }
    v2 = (struct s_1410a64e0_32 *)a1->f0xe0_64;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = v1;
        for (;;) {
            v5 = (struct s_1410a64e0_32 *)v2->f0x0_64;
            if (v4 != 1) {
                v2 = v5;
                v4 = v4 - 1;
            } else {
                v3 = v2;
                v2 = v5;
                break;
            }
        }
    }
    v6 = a1->f0x60_64 + 24;
    EnterCriticalSection(v6) /* likely */;
    if (v2 == NULL) {
        LeaveCriticalSection(v6) /* likely */;
        sub_1410a8e40(a1); return;
    }
    do {
        v7 = (struct s_1410a64e0_32 *)v2->f0x0_64;
        if ((uint64_t)v2 != a1->f0xe0_64) {
            v3->f0x0_64 = (uint64_t)v7;
        } else {
            a1->f0xe0_64 = (uint64_t)v7;
        }
        if ((uint64_t)v2 == a1->f0xd8_64) {
            a1->f0xd8_64 = (uint64_t)v3;
        }
        a1->f0xd0_32 = a1->f0xd0_32 - 1;
        v8 = (struct s_1410a64e0_33 *)v2->f0x8_64;
        v9 = v2->f0x10_32;
        v10 = a1->f0xb8_32;
        v11 = v8->f0x0_64;
        if (v11 + v9 >= v10 || v8->f0x18_32 + v11 <= v10) {
            v12 = v8->f0x18_32;
        } else {
            v12 = v10 - (uint32_t)v11;
        }
        a1->f0xc8_32 = a1->f0xc8_32 - (v12 - v9);
        v13 = (struct s_1410a64e0_33 *)v2->f0x8_64;
        v14 = (void *)a1->f0x60_64;
        v2->f0x8_64 = 0;
        if (v13 != NULL) {
            sub_1410ac820(v14 + 192, v13);
        }
        AK__MemoryMgr__Free(7) /* likely */;
        v2 = v7;
    } while (v2 != NULL);
    LeaveCriticalSection(v6) /* likely */;
    sub_1410a8e40(a1); return;
}
