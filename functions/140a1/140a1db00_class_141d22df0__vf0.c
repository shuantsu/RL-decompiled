/* class_141d22df0::vf0 @ 0x140a1db00
 * name: class_141d22df0::vf0 (vtable); C name class_141d22df0__vf0
 * 750 bytes, 25 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1db40 (indirect)
 *   0x140a1db4f (indirect)
 *   0x140a1db65 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a1db7f (indirect)
 *   0x140a1db98 sub_140a20370
 *   0x140a1dbec (indirect)
 *   0x140a1dc0c sub_1409c0fc0
 *   0x140a1dc2f sub_140a3d920
 *   0x140a1dc41 (indirect)
 *   0x140a1dc8e sub_140324c10
 *   0x140a1dcae (indirect)
 *   0x140a1dd1c (indirect)
 *   0x140a1dd39 sub_1409c0fc0
 *   0x140a1dd59 sub_140a3d920
 *   0x140a1dd6b (indirect)
 *   0x140a1ddd0 sub_140324820
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d22df0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d22df0 vtable_141d22df0 [code]
 * interface:
 *   signature: void class_141d22df0__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22df0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x48_8, f0x58_64, f0x60_64 */

struct s_140a20370_1; /* likely: accessed elsewhere (types.h) */

struct s_140a1db00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_32) == 296, "");

struct s_140a1db00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a1db00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_33) == 336, "");

struct s_140a1db00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_34) == 16, "");

struct s_140a1db00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_35) == 212, "");

struct s_140a1db00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_36) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a1db00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_37) == 288, "");

struct s_140a1db00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_38) == 288, "");

struct s_140a1db00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_39) == 336, "");

struct s_140a1db00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1db00_40) == 73, "");

// 0x140a1db00 class_141d22df0__vf0 (750 bytes)
// likely: that there is no result (heuristic)
void class_141d22df0__vf0(struct class_141d22df0 *this, struct s_140a20370_1 *a2, int32_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v15, *v23;
    int32_t v6, v11, v16, v17, v19, v24;
    struct s_140a1db00_38 *v7;
    uint64_t v9, v18;
    uint32_t v10;
    struct s_140a1db00_39 *v12;
    struct s_1404a1fc0_2 *v13;
    struct s_140a1db00_37 *v14, *v22;
    struct s_140a1db00_36 *v20;
    struct s_1404a1fc0_2 *v21;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (void *)(((int64_t)a3 << 5) + this->f0x18_64);
    v2 = v1 + 8;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
        (void)((uint32_t)VCALL(v4, 19)(v4) /* likely */ == 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_140a20370((void *)this + 40, a2, this->f0x60_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v6 = *(uint32_u *)(*(uint64_u *)v2 + 208);
    if (v6 != 1) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        if (v6 != 0) {
            *(uint32_u *)&local_40[4] = v6;
            if (v6 >= 1) {
                local_48 = sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            }
        }
        v7 = *(ptr_u *)v2;
        v8 = (void *)v7->f0x118_64;
        VCALL(v8, 15)(v8, a2, v7, &local_48) /* likely */;
        shadow_2 = 0;
        if (*(int32_u *)local_40 >= 1) {
            shadow_3 = 0;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + local_48);
                v11 = 0;
                do {
                    v12 = *(ptr_u *)v2;
                    v13 = (struct s_1404a1fc0_2 *)v12->f0x148_64;
                    v14 = (struct s_140a1db00_37 *)this->f0x58_64;
                    v15 = (void *)v14->f0x118_64;
                    if (v15 != NULL) {
                        VCALL(v15, 4)(v15, v14, v12, v10, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v14 + 320, v14, v13, v12, v10, a2);
                    sub_140a3d920((void *)this + 40, a2, v13, v12, v10, v11, v1) /* likely */;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, v10) /* likely */;
                    v16 = v11 + 1;
                    v11 = v16;
                } while (v11 < (int32_t)((uint32_t)((*(uint8_t *)(shadow_0 + 72) & 4) != 0) + 1));
                v17 = shadow_2 + 1;
                shadow_2 = v17;
                v9 = shadow_3 + 4;
                shadow_3 = v9;
            } while (v17 < *(int32_u *)local_40);
        }
        *(uint64_u *)local_40 = 0;
        v18 = local_48;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
    } else {
        v19 = 0;
        do {
            v20 = *(ptr_u *)v2;
            v21 = (struct s_1404a1fc0_2 *)v20->f0x148_64;
            v22 = (struct s_140a1db00_37 *)this->f0x58_64;
            v23 = (void *)v22->f0x118_64;
            if (v23 != NULL) {
                VCALL(v23, 4)(v23, v22, v20, 0, a2) /* likely */;
            }
            sub_1409c0fc0((void *)v22 + 320, v22, v21, v20, 0, a2);
            sub_140a3d920((void *)this + 40, a2, v21, v20, 0, v19, v1) /* likely */;
            VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, 0) /* likely */;
            v24 = v19 + 1;
            v19 = v24;
        } while (v19 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
