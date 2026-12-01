/* enum AKRESULT AK::SoundEngine::GetContainerHistory(class AK::IWriteBytes*) @ 0x140f94720
 * name: ?GetContainerHistory@SoundEngine@AK@@YA?AW4AKRESULT@@PEAVIWriteBytes@2@@Z (symbol); C name AK__SoundEngine__GetContainerHistory
 * 598 bytes, 36 blocks, 159 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f94738 sub_140fa1b30
 *   0x140f9479c EnterCriticalSection (import)
 *   0x140f947ad LeaveCriticalSection (import)
 *   0x140f947d1 (indirect)
 *   0x140f947e2 AK::WriteBytesMem::WriteBytesMem(void)
 *   0x140f947ee void AK::WriteBytesMem::SetMemPool(int)
 *   0x140f947fb sub_140ff2690
 *   0x140f94831 (indirect)
 *   0x140f94840 int AK::ReadBytesSkip::Count(void)
 *   0x140f94865 (indirect)
 *   0x140f9487a int AK::ReadBytesSkip::Count(void)
 *   0x140f94886 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x140f94899 (indirect)
 *   0x140f948a8 virtual AK::WriteBytesMem::~WriteBytesMem(void)
 *   0x140f9491b LeaveCriticalSection (import)
 *   0x140f94929 sub_140fa1ef0
 *   0x140f9493d virtual AK::WriteBytesMem::~WriteBytesMem(void)
 *   0x140f94959 SetEvent (import)
 *   0x140f94967 sub_140fa1ef0
 * structure: 21 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetContainerHistory(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f94720_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94720_32) == 76, "");

struct s_140f94720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f94720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94720_33) == 16, "");

// 0x140f94720 AK__SoundEngine__GetContainerHistory (598 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetContainerHistory(void *a1)
{
    struct s_140f94720_32 *v1;
    int32_t v2, v17, v22;
    void *v3, *v7, *v12;
    uint32_t v4, v5, v6, v9, v10, v11, v15, v16, v19, v20;
    struct s_140f94720_33 *v8;
    uint64_t v13, v14, v18;
    bool v21;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[8];
    uint8_t local_58[32];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_140fa1b30(shadow_1);
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 8;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x48_32;
    if (v5 == 0) {
        v6 = 1;
    } else {
        v7 = (void *)v1->f0x40_64;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v9 = 0;
        } else {
            v10 = 0;
            for (;;) {
                v11 = v10 + 1;
                if (v11 >= v5) break;
                v8 = *(ptr_u *)(v7 + ((uint64_t)v11 << 3));
                if (v8 != NULL) {
                    v9 = v11;
                    goto L_b12;
                }
                v10 = v11;
            }
            if (v8 == NULL) {
                v6 = 1;
                goto L_b25;
            }
            v9 = v11;
        }
        for (;;) {
        L_b12:
            v12 = (void *)(v8 == NULL ? 0 : (uint64_t)v8 - 16);
            if ((uint32_t)VCALL(v12, 15)(v12) /* likely */ == 2) {
                AK__WriteBytesMem__WriteBytesMem((struct class_141f173a8 *)local_58);
                AK__WriteBytesMem__SetMemPool(local_58, 0);
                if ((uint32_t)sub_140ff2690(v12, local_58) != 1) break;
                shadow_2 = *(uint32_u *)(v12 + 32);
                if ((uint8_t)VCALL(a1, 0)(a1, &shadow_2, 4, local_64, 0) /* likely */ == 0) break;
                shadow_3 = (uint32_t)AK__ReadBytesSkip__Count(local_58);
                if ((uint8_t)VCALL(a1, 0)(a1, &shadow_3, 4, local_60) /* likely */ == 0) break;
                v13 = *(uint64_u *)*(uint64_u *)a1;
                v14 = AK__ReadBytesSkip__Count(local_58);
                if ((uint8_t)((fn_t)v13)(a1, AK__WriteBytesMem__Bytes(local_58), (uint32_t)v14, local_68) /* likely */ == 0) break;
                AK__WriteBytesMem__dtor((struct class_141f173a8 *)local_58);
            }
            v8 = (struct s_140f94720_33 *)v8->f0x8_64;
            if (v8 == NULL) {
                v15 = v1->f0x48_32;
                for (;;) {
                    v16 = v9 + 1;
                    if (v16 >= v15) {
                        v9 = v16;
                        break;
                    }
                    v8 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)v16 << 3));
                    if (v8 != NULL) {
                        v9 = v16;
                        goto L_b12;
                    }
                    v9 = v16;
                }
            }
            if (v8 == NULL) {
                v6 = 1;
                goto L_b25;
            }
        }
        AK__WriteBytesMem__dtor((struct class_141f173a8 *)local_58);
        v6 = 52;
    }
L_b25:
    v17 = v1->f0x0_32;
    if (v17 >= 0) {
        v18 = (uint32_t)v17;
        do {
            v19 = v18 - 1;
            v20 = v1->f0x0_32;
            v21 = (uint32_t)v18 == v20;
            v1->f0x0_32 = v21 ? v19 : v20;
            if (!v21) goto continue_140f94910;
            if (v19 != 0 || (int32_t)v1->f0x30_32 < 1) {
                sub_140fa1ef0(shadow_1) /* likely */;
                return v6;
            }
            SetEvent(v1->f0x38_64) /* likely */;
            sub_140fa1ef0(shadow_1) /* likely */;
            return v6;
        continue_140f94910:
            v22 = v1->f0x0_32;
            v18 = (uint32_t)v22;
        } while (v22 > -1);
    }
    LeaveCriticalSection((void *)v1 + 8) /* likely */;
    sub_140fa1ef0(shadow_1) /* likely */;
    return v6;
}
