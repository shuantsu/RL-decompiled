/* sub_140ff7590 @ 0x140ff7590
 * 301 bytes, 24 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff75c1 EnterCriticalSection (import)
 *   0x140ff762d sub_140fe0e40
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff7590(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff7590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7590_0) == 32, "");

struct s_140ff7590_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7590_3) == 8, "");

struct class_141f1d9b0; /* likely: a class, its layout is in types.h */

struct s_140ff7590_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct class_3478 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7590_32) == 16, "");

// 0x140ff7590 sub_140ff7590 (301 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff7590(struct s_140ff7590_0 *a1, uint32_t a2, struct class_141f1d9b0 *a3, struct s_140ff7590_3 *a4)
{
    void *v1, *v2, *v4, *v6;
    uint32_t v3, v9;
    bool v5;
    struct s_140ff7590_32 *v7;
    int32_t v8;
    uint64_t v10;

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x18_32;
    v4 = v2 + (uint64_t)v3 * 24;
    v5 = v2 == v4;
    if (v5) {
        v6 = v2;
    } else {
        v6 = v2;
        while (*(uint32_u *)v6 != a2) {
            v6 = v6 + 24;
            if (v6 == v4) break;
        }
    }
    v7 = (struct s_140ff7590_32 *)(v6 == v4 ? 0 : (uint64_t)v6 + 8);
    if (v7 != NULL) {
        if (v7->f0x0_64 != (uint64_t)a3) {
            if (a4->f0x4_32 == 2) {
                v7->f0x0_64 = (uint64_t)a3;
                return LeaveCriticalSection(v1) /* likely */;
            }
            v8 = a4->f0x0_32;
            if (v8 < (int32_t)v7->f0x8_32) {
                v7->f0x8_32 = v8;
            }
            if (v7->f0xc_32 == 1) {
                v7->f0x0_64 = (uint64_t)a3;
                return LeaveCriticalSection(v1) /* likely */;
            }
            v7->f0xc_32 = a4->f0x4_32;
            v7->f0x0_64 = (uint64_t)a3;
            return LeaveCriticalSection(v1) /* likely */;
        }
    } else {
        if (!v5) {
            while (*(uint32_u *)v2 != a2) {
                v2 = v2 + 24;
                if (v2 == v4) break;
            }
        }
        v7 = (struct s_140ff7590_32 *)(v2 == v4 ? 0 : (uint64_t)v2 + 8);
        if (v7 == NULL) {
            if (v3 >= a1->f0x1c_32) {
                if ((uint8_t)sub_140fe0e40((void *)a1 + 16) == 0) {
                    return LeaveCriticalSection(v1) /* likely */;
                }
            }
            if (v3 >= a1->f0x1c_32) {
                return LeaveCriticalSection(v1) /* likely */;
            }
            v9 = a1->f0x18_32;
            a1->f0x18_32 = v9 + 1;
            v10 = a1->f0x10_64 + (uint64_t)v9 * 24;
            if (v10 != 0) {
                *(uint32_u *)v10 = a2;
                v7 = (struct s_140ff7590_32 *)(v10 + 8);
            }
            if (v7 == NULL) {
                return LeaveCriticalSection(v1) /* likely */;
            }
        }
    }
    v7->f0x8_64 = a4->f0x0_64;
    v7->f0x0_64 = (uint64_t)a3;
    return LeaveCriticalSection(v1) /* likely */;
}
