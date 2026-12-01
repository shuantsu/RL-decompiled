/* sub_140fe1bf0 @ 0x140fe1bf0
 * 547 bytes, 38 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe1c36 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe1c55 sub_140ff7340
 *   0x140fe1cf3 sub_14101c130
 *   0x140fe1d2f sub_14100bb40
 *   0x140fe1d42 (indirect)
 *   0x140fe1d4c void AK::MemoryMgr::Free(int, void*)
 *   0x140fe1d5a sub_140f9a400
 *   0x140fe1d6d void AK::MemoryMgr::Free(int, void*)
 *   0x140fe1d7e void AK::MemoryMgr::Free(int, void*)
 *   0x140fe1d91 GetCurrentThreadId (import)
 *   0x140fe1d9e ResetEvent (import)
 *   0x140fe1da8 LeaveCriticalSection (import)
 *   0x140fe1db8 (indirect)
 *   0x140fe1dbf EnterCriticalSection (import)
 *   0x140fe1dcd LeaveCriticalSection (import)
 *   0x140fe1dd7 SetEvent (import)
 *   0x140fe1df9 LeaveCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * interface:
 *   signature: void sub_140fe1bf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe1bf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fe1bf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_140fe1bf0_33 * */
    uint64_t f0x38_64; /* struct s_140f9a400_0 * */
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1bf0_2) == 100, "");

struct s_140fe1bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1bf0_0) == 76, "");

struct s_140ff7340_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe1bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140fe1bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1bf0_32) == 112, "");

struct s_140fe1bf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1bf0_33) == 101, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe1bf0 sub_140fe1bf0 (547 bytes)
// likely: that there is no result (heuristic)
void sub_140fe1bf0(struct s_140fe1bf0_0 *a1, uint64_t a2, struct s_140fe1bf0_2 *a3)
{
    uint32_t v1, v9, v11;
    uint64_t v2, v4, v13, v14;
    uint8_t v3, v10;
    struct s_140fe1bf0_32 *v5, *v6, *v7;
    struct s_140fe1bf0_33 *v8;
    struct s_140f9a400_0 *v12;
    void *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint8_t local_38;
    uint8_t local_30;
    uint64_t local_28;

    if (a3->f0x18_32 != 0 || a3->f0x20_32 != 0) {
        LeaveCriticalSection((void *)a1 + 24, a2, a3) /* likely */; return;
    }
    if (a3->f0x10_64 != 0) {
        a3->f0x18_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a3->f0x10_64 = 0;
        a3->f0x1c_32 = 0;
    }
    if ((a3->f0x60_32 & 0x400000) != 0) {
        sub_140ff7340(*(uint64_u *)&g_142517bf0, (uint32_t)a2);
    }
    v1 = a1->f0x8_32;
    v2 = a3->f0x50_64;
    v3 = a3->f0x60_32;
    local_68 = a3->f0x58_64;
    local_60 = a3->f0x28_64;
    local_54 = a3->f0x24_32;
    local_58 = a2;
    if (v1 != 0) {
        v4 = a1->f0x0_64 + ((uint64_t)((uint32_t)a2 % v1) << 3);
        v5 = *(ptr_u *)v4;
        v6 = NULL;
        while (v5 != NULL) {
            v7 = (struct s_140fe1bf0_32 *)v5->f0x68_64;
            if (v5->f0x4c_32 != (uint32_t)a2) goto continue_140fe1cb2;
            if (v6 == NULL) {
                *(ptr_u *)v4 = v7;
            } else {
                v6->f0x68_64 = (uint64_t)v7;
            }
            a1->f0x10_32 = a1->f0x10_32 - 1;
            break;
        continue_140fe1cb2:
            v6 = v5;
            v5 = v7;
        }
    }
    local_48 = a3->f0x4c_32;
    local_50 = a3->f0x30_64;
    local_40 = 0;
    local_38 = 255;
    local_30 = 255;
    local_28 = 0;
    sub_14101c130(a3, &local_50);
    v8 = (struct s_140fe1bf0_33 *)a3->f0x30_64;
    if (v8 != NULL) {
        v9 = v8->f0x60_32;
        if (v9 > 1) {
            v10 = 1;
        } else if (v8->f0x64_8 == 0) {
            v10 = 1;
        } else {
            v10 = 0;
        }
        v11 = v9 - 1;
        v8->f0x60_32 = v11;
        if (v9 == 1) {
            sub_14100bb40(v8);
        } else if (v10 != 0 && v11 <= 1 && v8->f0x64_8 != 0) {
            sub_14100bb40(v8);
        }
        if (v8->f0x60_32 == 0) {
            VCALL(v8, 0)(v8, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    v12 = (struct s_140f9a400_0 *)a3->f0x38_64;
    if (v12 != NULL) {
        sub_140f9a400(v12);
    }
    if (a3->f0x0_64 != 0) {
        a3->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a3->f0x0_64 = 0;
        a3->f0xc_32 = 0;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    if ((v3 & 1) == 0) {
        LeaveCriticalSection((void *)a1 + 24) /* likely */;
    } else {
        v13 = GetCurrentThreadId() /* likely */;
        v14 = a1->f0x40_64;
        a1->f0x48_32 = v13;
        ResetEvent(v14) /* likely */;
        v15 = (void *)a1 + 24;
        LeaveCriticalSection(v15) /* likely */;
        ((fn_t)v2)(1, &local_68) /* likely */;
        EnterCriticalSection(v15) /* likely */;
        a1->f0x48_32 = 0;
        LeaveCriticalSection(v15) /* likely */;
        SetEvent(a1->f0x40_64) /* likely */;
    }
    return;
}
