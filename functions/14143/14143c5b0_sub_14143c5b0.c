/* sub_14143c5b0 @ 0x14143c5b0
 * 447 bytes, 15 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c5ce EnterCriticalSection (import)
 *   0x14143c678 (indirect)
 *   0x14143c709 sub_14135f700
 *   0x14143c745 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143c5b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14143c5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c5b0_0) == 88, "");

struct s_14143c5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c5b0_32) == 16, "");

struct s_14143c5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c5b0_33) == 16, "");

struct s_14143c5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f700_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c5b0_34) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14143c5b0 sub_14143c5b0 (447 bytes)
// likely: that there is no result (heuristic)
void sub_14143c5b0(struct s_14143c5b0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14;
    struct s_14143c5b0_34 *v11;
    struct s_14135f700_0 *v12;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (uint64_t)a1 == 0xffffffffffffffb8 ? 0 : (uint64_t)&a1->f0x40_64;
    if (a1->f0x50_64 != v2) {
        v3 = a1->f0x50_64;
        local_28 = (uint64_t)local_30;
        local_20 = (uint64_t)local_30;
        if (v3 == v2) {
            v3 = (uint64_t)local_30;
        } else {
            v4 = a1->f0x48_64;
            a1->f0x48_64 = v2;
            a1->f0x50_64 = v2;
            *(ptr_u *)(v4 + 16) = local_30;
            *(ptr_u *)(v3 + 8) = local_30;
            *(uint64_u *)(local_20 + 8) = v4;
            local_20 = v3;
        }
        do {
            v5 = v3 + 8;
            v6 = v3 + 16;
            *(uint64_u *)(*(uint64_u *)v5 + 16) = *(uint64_u *)v6;
            *(uint64_u *)(*(uint64_u *)v6 + 8) = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0xffffffffffffffff;
            *(uint64_u *)v6 = 0xffffffffffffffff;
            if (v3 != 0) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            v3 = local_20;
        } while (v3 != (uint64_t)local_30);
    }
    v7 = (uint64_t)a1 == 0xffffffffffffffc8 ? 0 : (uint64_t)a1 + 48;
    if (a1->f0x40_64 == v7) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v8 = a1->f0x40_64;
    local_18 = (uint64_t)&local_20;
    local_10 = (uint64_t)&local_20;
    if (v8 == v7) {
        v8 = (uint64_t)&local_20;
    } else {
        v9 = a1->f0x38_64;
        a1->f0x38_64 = v7;
        a1->f0x40_64 = v7;
        *(ptr_u *)(v9 + 16) = &local_20;
        *(ptr_u *)(v8 + 8) = &local_20;
        *(uint64_u *)(local_10 + 8) = v9;
        local_10 = v8;
    }
    do {
        v10 = v8 + 32;
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) goto continue_b13;
        v11->f0x20_64 = 0;
        v12 = (struct s_14135f700_0 *)v11->f0x18_64;
        v11->f0x18_64 = 0;
        if (v12 != NULL) {
            sub_14135f700(v12);
        }
        *(uint64_u *)v10 = 0;
    continue_b13:
        v13 = v8 + 8;
        v14 = v8 + 16;
        *(uint64_u *)(*(uint64_u *)v13 + 16) = *(uint64_u *)v14;
        *(uint64_u *)(*(uint64_u *)v14 + 8) = *(uint64_u *)v13;
        *(uint64_u *)v13 = 0xffffffffffffffff;
        *(uint64_u *)v14 = 0xffffffffffffffff;
        VCALL(v8, 0)(v8, 1) /* likely */;
        v8 = local_10;
    } while (v8 != (uint64_t)&local_20);
    LeaveCriticalSection(v1) /* likely */; return;
}
