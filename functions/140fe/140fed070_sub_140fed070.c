/* sub_140fed070 @ 0x140fed070
 * 271 bytes, 28 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fed097 EnterCriticalSection (import)
 *   0x140fed130 void AK::MemoryMgr::Free(int, void*)
 *   0x140fed13d void AK::MemoryMgr::Free(int, void*)
 *   0x140fed14f sub_140fece70
 *   0x140fed15e LeaveCriticalSection (import)
 *   0x140fed16a sub_140fed660
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fed070(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fed070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed070_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed070_1) == 24, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_140fed070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed070_33 * */
    uint64_t f0x8_64; /* struct s_140fed070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed070_32) == 16, "");

struct s_140fed070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed070_33 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed070_33) == 28, "");

// 0x140fed070 sub_140fed070 (271 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_140fed070(struct class_141f1a6b8 *this, struct s_140fed070_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v7;
    struct s_140fed070_32 *v3;
    struct s_140fed070_33 *v4, *v5, *v9;
    uint16_t v6;
    uint8_t v8;

    if (a2->f0x0_64 == 0) {
        return;
    }
    v1 = (void *)this + 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = a2->f0x10_64;
    if (v2 != 0) {
        v3 = (struct s_140fed070_32 *)a2->f0x0_64;
        v4 = (struct s_140fed070_33 *)v3->f0x8_64;
        if (v4 != NULL) {
            v5 = NULL;
            for (;;) {
                if (v4->f0x8_64 == v2) {
                    v6 = v4->f0x14_16;
                    if (v6 != 0) {
                        v4->f0x14_16 = v6 - 1;
                        if (v6 != 1) break;
                        if (v4->f0x17_8 == 0) break;
                        v7 = v4->f0x0_64;
                        if ((uint64_t)v4 != v3->f0x8_64) {
                            v5->f0x0_64 = v7;
                        } else {
                            v3->f0x8_64 = v7;
                        }
                        if ((uint64_t)v4 == v3->f0x0_64) {
                            v3->f0x0_64 = (uint64_t)v5;
                        }
                        v8 = v4->f0x16_8;
                        if (v8 != 0 && (v8 == 1 || (v8 != 2 && v8 != 3 && v8 == 4))) {
                            AK__MemoryMgr__Free(v4->f0x18_32) /* likely */;
                        }
                        AK__MemoryMgr__Free(16) /* likely */;
                        break;
                    }
                }
                v9 = (struct s_140fed070_33 *)v4->f0x0_64;
                if (v9 == NULL) break;
                v5 = v4;
                v4 = v9;
            }
        }
    }
    if (a3 != 0) {
        sub_140fece70(a2->f0x0_64);
        a2->f0x0_64 = 0;
    }
    LeaveCriticalSection(v1) /* likely */;
    sub_140fed660(a2, a2->f0x0_64, __noarg) /* likely */;
    return;
}
