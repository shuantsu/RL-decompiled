/* class_141d2ebf0::vf0 @ 0x140aa9e60
 * name: class_141d2ebf0::vf0 (vtable); C name class_141d2ebf0__vf0
 * 543 bytes, 23 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa9ea5 (indirect)
 *   0x140aa9eb4 (indirect)
 *   0x140aa9ec8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aa9ee2 (indirect)
 *   0x140aa9f07 (indirect)
 *   0x140aa9f1f sub_140aaaf60
 *   0x140aa9f62 sub_140ab53e0
 *   0x140aa9f74 (indirect)
 *   0x140aa9fb0 sub_140324c10
 *   0x140aa9fd0 (indirect)
 *   0x140aaa011 sub_140ab53e0
 *   0x140aaa023 (indirect)
 *   0x140aaa05b sub_140324820
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d2ebf0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d2ebf0 vtable_141d2ebf0 [code]
 * interface:
 *   signature: void class_141d2ebf0__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aaaf60_1; /* likely: accessed elsewhere (types.h) */

struct class_141d2ebf0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_8, f0x78_64 */

struct s_140aa9e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9e60_32) == 296, "");

struct s_140aa9e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140aa9e60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9e60_33) == 336, "");

struct s_140aa9e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9e60_34) == 16, "");

struct s_140aa9e60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9e60_35) == 8, "");

struct s_140aa9e60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9e60_36) == 212, "");

struct s_140aa9e60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140ab53e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9e60_37) == 336, "");

struct s_140ab53e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140aa9e60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9e60_38) == 288, "");

struct s_140aa9e60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140ab53e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9e60_39) == 336, "");

// 0x140aa9e60 class_141d2ebf0__vf0 (543 bytes)
// likely: that there is no result (heuristic)
void class_141d2ebf0__vf0(struct class_141d2ebf0 *this, struct s_140aaaf60_1 *a2, int32_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v11;
    struct s_140aa9e60_35 *v6;
    uint64_t v7, v12, v19;
    int32_t v9, v13, v15, v17, v18, v20, v22;
    struct s_140aa9e60_38 *v10;
    uint32_t v14;
    struct s_140aa9e60_39 *v16;
    struct s_140aa9e60_37 *v21;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(((int64_t)a3 << 5) + this->f0x18_64);
    v2 = v1 + 8;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
        (void)((uint32_t)VCALL(v4, 19)(v4) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 != 0) {
        v6 = (void *)this + 40;
    } else {
        v7 = this->f0x78_64;
        shadow_0 = v7;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 204)(v8, v7) /* likely */;
        }
        v6 = (void *)this + 40;
        sub_140aaaf60(v6, a2, &shadow_0);
        *(uint32_u *)a4 = 1;
    }
    v9 = *(uint32_u *)(*(uint64_u *)v2 + 208);
    if (v9 != 1) {
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        if (v9 != 0) {
            *(uint32_u *)&local_30[4] = v9;
            if (v9 >= 1) {
                local_38 = sub_140324c10(0, (uint32_t)(v9 << 2), 8) /* likely */;
            }
        }
        v10 = *(ptr_u *)v2;
        v11 = (void *)v10->f0x118_64;
        VCALL(v11, 15)(v11, a2, v10, &local_38) /* likely */;
        if (*(int32_u *)local_30 >= 1) {
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(uint32_u *)(v12 + local_38);
                v15 = 0;
                do {
                    v16 = *(ptr_u *)v2;
                    sub_140ab53e0(v6, a2, v16->f0x148_64, v16, v14, v15, v1);
                    VCALL(v6, 0)(v6, *(uint64_u *)v2, v14) /* likely */;
                    v17 = v15 + 1;
                    v15 = v17;
                } while (v15 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
                v18 = v13 + 1;
                v12 = v12 + 4;
                v13 = v18;
            } while (v13 < *(int32_u *)local_30);
        }
        *(uint64_u *)local_30 = 0;
        v19 = local_38;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    } else {
        v20 = 0;
        do {
            v21 = *(ptr_u *)v2;
            sub_140ab53e0(v6, a2, v21->f0x148_64, v21, 0, v20, v1);
            VCALL(v6, 0)(v6, *(uint64_u *)v2, 0) /* likely */;
            v22 = v20 + 1;
            v20 = v22;
        } while (v20 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
